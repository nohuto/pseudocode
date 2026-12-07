/*
 * XREFs of MiFinalizePageAttribute
 * Callers:
 *     MiAllocateKernelStackPages
 *     MiCombineInitialFinish
 *     MiHandleForkTransitionPte
 *     MiHandleForkValidPteCopy
 *     MiInitializeCacheFlushing
 *     MiMigratePfn
 *     MiSwapNumaStandbyPage
 *     MiSwapStackPage
 * Callees:
 *     MiChangePageAttribute
 */

signed __int64 __fastcall MiFinalizePageAttribute(unsigned __int64 a1, unsigned int a2, char a3)
{
  signed __int64 result; // rax
  signed __int64 v6; // rdx
  signed __int64 v7; // rcx

  result = (*(_DWORD *)(a1 + 32) >> 22) & 3;
  if ( (_DWORD)result != a2 )
  {
    result = MiChangePageAttribute(a1, a2, a3);
  }
  v6 = *(_QWORD *)(a1 + 24);
  if ( (a3 & 1) != 0 )
  {
    *(_QWORD *)(a1 + 24) = v6 & 0xC7FFFFFFFFFFFFFFuLL;
  }
  else
  {
    result = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 24), v6 & 0xC7FFFFFFFFFFFFFFuLL, v6);
    if ( v6 != result )
    {
      do
      {
        v7 = result;
        result = _InterlockedCompareExchange64(
                   (volatile signed __int64 *)(a1 + 24),
                   result & 0xC7FFFFFFFFFFFFFFuLL,
                   result);
      }
      while ( v7 != result );
    }
  }
  return result;
}
