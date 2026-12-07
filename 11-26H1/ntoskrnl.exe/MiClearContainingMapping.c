/*
 * XREFs of MiClearContainingMapping
 * Callers:
 *     MiDeleteTopLevelPage
 * Callees:
 *     MiMapPageInHyperSpaceWorker
 */

unsigned __int64 __fastcall MiClearContainingMapping(__int64 a1)
{
  __int64 v2; // rcx
  unsigned __int64 result; // rax
  __int64 v4; // rbx
  unsigned __int64 v5; // rdx
  __int64 v6; // rax
  _QWORD *v7; // rdx

  v2 = *(_QWORD *)(a1 + 40) & 0xFFFFFFFFFFLL;
  result = 0x8000000000000000uLL;
  if ( (*(_QWORD *)(48 * v2 - 0x220000000000LL + 8) | 0x8000000000000000uLL) == (((*(_QWORD *)(a1 + 8) & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL)
                                                                              - 0x98000000000LL )
  {
    v4 = ((unsigned int)*(_QWORD *)(a1 + 8) >> 3) & 0x1FF;
    v5 = MiMapPageInHyperSpaceWorker(v2, 0LL, 0x80000000);
    v6 = *(_QWORD *)(v5 + 8 * v4);
    if ( (v6 & 1) != 0 )
    {
      *(_QWORD *)(v5 + 8 * v4) = v6 & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
    }
    v7 = (_QWORD *)((((v5 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
    result = 1LL;
    *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
    do
    {
      *v7++ = 0LL;
      --result;
    }
    while ( result );
  }
  return result;
}
