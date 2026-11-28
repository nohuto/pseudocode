/*
 * XREFs of NtfsInitHashSegment @ 0x1401FF6E0
 * Callers:
 *     NtfsInitializeVcb @ 0x1401D815C (NtfsInitializeVcb.c)
 *     NtfsExpandHashTable @ 0x1401FF594 (NtfsExpandHashTable.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 */

__int64 __fastcall NtfsInitHashSegment(__int64 a1, unsigned int a2)
{
  __int64 v3; // rbx
  PVOID PoolWithTag; // rax
  __int64 i; // rcx
  __int64 result; // rax

  v3 = a2;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x4000uLL, 0x3066744Eu);
  *(_QWORD *)(a1 + 8 * v3 + 24) = PoolWithTag;
  memset(PoolWithTag, 0, 0x4000uLL);
  for ( i = 0LL; i < 0x4000; i += 16LL )
  {
    result = *(_QWORD *)(a1 + 8 * v3 + 24);
    *(_QWORD *)(result + i + 8) = 0LL;
  }
  return result;
}
