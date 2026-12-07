/*
 * XREFs of NvmeControllerCreateNVMCommandZombieLists
 * Callers:
 *     NvmeControllerIoQueuesInitialize
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeControllerCreateNVMCommandZombieLists(__int64 a1)
{
  PVOID Pool; // rax
  unsigned int v3; // ebx

  Pool = RaidAllocatePool(
           POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
           16LL * *(unsigned __int16 *)(a1 + 22),
           0x52436152u,
           *(void **)(*(_QWORD *)(a1 + 128) + 8LL));
  v3 = 0;
  *(_QWORD *)(a1 + 1184) = Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  if ( *(_WORD *)(a1 + 22) )
  {
    do
    {
      InitializeSListHead((PSLIST_HEADER)(*(_QWORD *)(a1 + 1184) + 16LL * v3++));
    }
    while ( v3 < *(unsigned __int16 *)(a1 + 22) );
  }
  return 0LL;
}
