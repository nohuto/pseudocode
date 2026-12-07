/*
 * XREFs of MiReduceShareCount
 * Callers:
 *     MiDecommitFreePagesTail
 *     MiDeleteNonPagedPoolTail
 *     MiDeleteRotateVa
 *     MiPurgeFinish
 *     MiZeroAndFlushGoodCitizen
 * Callees:
 *     MiBadShareCount
 *     MiPfnShareCountIsZero
 */

__int64 __fastcall MiReduceShareCount(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  if ( (*(_BYTE *)(a1 + 34) & 7) != 6 )
  {
    MiBadShareCount(a1);
  }
  v2 = (*(_QWORD *)(a1 + 24) & 0x3FFFFFFFFFFFFFFFLL) - a2;
  *(_QWORD *)(a1 + 24) = v2 ^ (v2 ^ *(_QWORD *)(a1 + 24)) & 0xC000000000000000uLL;
  if ( v2 )
  {
    return 2LL;
  }
  else
  {
    return MiPfnShareCountIsZero(a1, 0LL);
  }
}
