/*
 * XREFs of MiMakeValidPteProtoDemandFill
 * Callers:
 *     MiWsleFlush
 * Callees:
 *     MiMapPageInHyperSpaceWorker
 */

__int64 __fastcall MiMakeValidPteProtoDemandFill(unsigned __int64 a1)
{
  __int64 v1; // rax
  unsigned __int64 v2; // r8
  __int64 v3; // rax
  _QWORD *v4; // r8
  __int64 v5; // rcx

  v1 = MiMapPageInHyperSpaceWorker((a1 >> 12) & 0xFFFFFFFFFFLL, 0LL, 0x80000000LL);
  v2 = (v1 & 0xFFFFFFFFFFFFuLL) >> 9;
  v3 = *(_QWORD *)v1;
  v4 = (_QWORD *)((v2 & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
  v5 = 1LL;
  *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
  do
  {
    *v4++ = 0LL;
    --v5;
  }
  while ( v5 );
  return v3 | 0x400000000000000LL;
}
