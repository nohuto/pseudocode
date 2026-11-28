/*
 * XREFs of NtfsInitHashSegment @ 0x1C00FD908
 * Callers:
 *     NtfsExpandHashTable @ 0x1C00A21F0 (NtfsExpandHashTable.c)
 *     NtfsInitializeVcb @ 0x1C0125084 (NtfsInitializeVcb.c)
 * Callees:
 *     memset @ 0x1C0026280 (memset.c)
 */

__int64 __fastcall NtfsInitHashSegment(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  PVOID PoolWithTag; // rax
  __int64 i; // rcx
  __int64 result; // rax

  v2 = a2;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x4000uLL, 0x3066744Eu);
  *(_QWORD *)(a1 + 8 * v2 + 24) = PoolWithTag;
  memset(PoolWithTag, 0, 0x4000uLL);
  for ( i = 0LL; i < 0x4000; i += 16LL )
  {
    result = *(_QWORD *)(a1 + 8 * v2 + 24);
    *(_QWORD *)(result + i + 8) = 0LL;
  }
  return result;
}
