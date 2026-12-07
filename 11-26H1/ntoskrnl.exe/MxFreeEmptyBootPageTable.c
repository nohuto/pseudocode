/*
 * XREFs of MxFreeEmptyBootPageTable
 * Callers:
 *     MxInsertPagesInFreeList
 * Callees:
 *     MiDecreaseUsedPtesInPfn
 *     MiGetLeafVa
 *     MiLockAndInsertPageInFreeList
 */

unsigned __int64 __fastcall MxFreeEmptyBootPageTable(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r14
  unsigned __int64 result; // rax
  __int64 v4; // rsi
  ULONG_PTR v5; // rbx
  _QWORD *v6; // rdi

  v1 = 48 * a1;
  v2 = a1;
  while ( 1 )
  {
    v5 = v1 - 0x220000000000LL;
    v6 = (_QWORD *)(*(_QWORD *)(v5 + 8) | 0x8000000000000000uLL);
    *(_QWORD *)(v5 + 24) = (*(_QWORD *)(v5 + 24) - 1LL) ^ (*(_QWORD *)(v5 + 24) ^ (*(_QWORD *)(v5 + 24) - 1LL)) & 0xC000000000000000uLL;
    result = MiDecreaseUsedPtesInPfn(v5, 1uLL);
    if ( (_DWORD)result )
    {
      break;
    }
    result = MiGetLeafVa((unsigned __int64)v6);
    if ( result >= MiLowHalVa )
    {
      break;
    }
    if ( v6 == (_QWORD *)((((unsigned __int64)qword_141020C58 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) )
    {
      qword_141020C58 = 0LL;
    }
    *(_QWORD *)(v5 + 24) &= 0xC000000000000000uLL;
    *(_DWORD *)(v5 + 32) &= 0xFFFF0000;
    v4 = *(_QWORD *)(v5 + 40) & 0xFFFFFFFFFFLL;
    *v6 = 0LL;
    result = MiLockAndInsertPageInFreeList(v5);
    if ( v4 == v2 )
    {
      break;
    }
    v2 = v4;
    v1 = 48 * v4;
  }
  return result;
}
