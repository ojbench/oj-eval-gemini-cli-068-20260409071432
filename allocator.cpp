#include "allocator.hpp"
#include <cstdlib>

TLSFAllocator::TLSFAllocator(std::size_t memoryPoolSize) {
    initializeMemoryPool(memoryPoolSize);
}

TLSFAllocator::~TLSFAllocator() {
    std::free(memoryPool);
}

void* TLSFAllocator::allocate(std::size_t size) {
    return nullptr;
}

void TLSFAllocator::deallocate(void* ptr) {
}

void* TLSFAllocator::getMemoryPoolStart() const {
    return memoryPool;
}

std::size_t TLSFAllocator::getMemoryPoolSize() const {
    return poolSize;
}

std::size_t TLSFAllocator::getMaxAvailableBlockSize() const {
    return 0;
}

void TLSFAllocator::initializeMemoryPool(std::size_t size) {
    memoryPool = std::malloc(size);
    poolSize = size;
}

void TLSFAllocator::splitBlock(FreeBlock* block, std::size_t size) {}
void TLSFAllocator::mergeAdjacentFreeBlocks(FreeBlock* block) {}
TLSFAllocator::FreeBlock* TLSFAllocator::findSuitableBlock(std::size_t size) { return nullptr; }
void TLSFAllocator::insertFreeBlock(FreeBlock* block) {}
void TLSFAllocator::removeFreeBlock(FreeBlock* block) {}
void TLSFAllocator::mappingFunction(std::size_t size, int& fli, int& sli) {}
