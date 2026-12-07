/*
 * XREFs of RiAllocateMiniportDeviceExtension
 * Callers:
 *     InitializeNvmeAdapter
 *     RaidInitializeAdapter
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall RiAllocateMiniportDeviceExtension(__int64 a1)
{
  SIZE_T v2; // rcx
  SIZE_T v3; // rdx
  _QWORD *Pool; // rax

  v2 = *(unsigned int *)(*(_QWORD *)(a1 + 232) + 64LL);
  v3 = (unsigned int)(v2 + 16);
  if ( v3 < 0x10 )
  {
    return 3221225495LL;
  }
  if ( v3 < v2 )
  {
    return 3221225495LL;
  }
  Pool = RaidAllocatePool(
           POOL_FLAG_NON_PAGED,
           v3,
           (*(_DWORD *)(a1 + 248) & 1) != 0 ? 1447977298 : 1162699090,
           *(void **)(*(_QWORD *)a1 + 8LL));
  *(_QWORD *)(a1 + 240) = Pool;
  if ( !Pool )
  {
    return 3221225495LL;
  }
  *Pool = a1;
  *(_QWORD *)(*(_QWORD *)(a1 + 240) + 8LL) = a1;
  return 0LL;
}
