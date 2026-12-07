/*
 * XREFs of NvmeControllerAllocateExtendedCommand
 * Callers:
 *     NvmeControllerCreateAERExtendedCommandPool
 *     NvmeControllerCreateExtendedCommandPool
 *     NvmeControllerCreateNvmeNamespace
 *     NvmeControllerGetExtendedCommand
 * Callees:
 *     memset_0
 *     NvmeAllocateContiguousMemoryWithPreferredNode
 *     NvmeControllerFreeExtendedCommand
 *     RaidAllocatePool
 */

PHYSICAL_ADDRESS *__fastcall NvmeControllerAllocateExtendedCommand(__int64 a1)
{
  __int64 v1; // r9
  PHYSICAL_ADDRESS *Pool; // rbx
  PVOID v4; // rax
  void *v5; // rax
  PHYSICAL_ADDRESS v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 128);
  v7.QuadPart = 0LL;
  Pool = (PHYSICAL_ADDRESS *)RaidAllocatePool(
                               POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                               0x80uLL,
                               0x52436152u,
                               *(void **)(v1 + 8));
  if ( Pool
    && (_bittest64((const signed __int64 *)(a1 + 136), 0x20u)
     || (v4 = RaidAllocatePool(
                POOL_FLAG_UNINITIALIZED|POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                0x248uLL,
                0x52436152u,
                *(void **)(*(_QWORD *)(a1 + 128) + 8LL)),
         (Pool[7].QuadPart = (__int64)v4) != 0))
    && (v5 = NvmeAllocateContiguousMemoryWithPreferredNode(0x10B0uLL, *(PHYSICAL_ADDRESS **)(a1 + 128), 0x80000000, &v7),
        (Pool->QuadPart = (__int64)v5) != 0) )
  {
    Pool[1] = v7;
    memset_0(v5, 0, 0x10B0uLL);
    return Pool;
  }
  else
  {
    NvmeControllerFreeExtendedCommand(a1, (__int64 *)Pool);
    return 0LL;
  }
}
