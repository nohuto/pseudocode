/*
 * XREFs of MiCaptureSparsePages
 * Callers:
 *     MiDeleteSparseRange
 * Callees:
 *     MiGetContainingPageTable
 *     MiInitializePageChainHead
 *     MiInsertPageChainHead
 *     MiLockAndDecrementShareCount
 *     MiMakeValidPte
 */

__int64 __fastcall MiCaptureSparsePages(unsigned __int64 *BugCheckParameter4, __int64 a2, __int64 *a3)
{
  __int64 result; // rax
  __int64 i; // rbx
  unsigned __int64 v8; // rsi
  ULONG_PTR ContainingPageTable; // r8

  MiInitializePageChainHead((__int64)a3);
  result = MiMakeValidPte((unsigned __int64)BugCheckParameter4, (__int64)qword_140E363C0[0], 1);
  for ( i = result; a2; --a2 )
  {
    v8 = *BugCheckParameter4;
    ContainingPageTable = MiGetContainingPageTable((ULONG_PTR)BugCheckParameter4);
    if ( v8 != i )
    {
      MiInsertPageChainHead(a3, (__int64 *)(48 * ((v8 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL));
    }
    result = MiLockAndDecrementShareCount(48 * ContainingPageTable - 0x220000000000LL, 4);
    ++BugCheckParameter4;
  }
  return result;
}
