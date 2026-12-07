/*
 * XREFs of MiSetPfnTbFlushStamp
 * Callers:
 *     MiAllocateDummyPage
 *     MiChangePageAttributeBatchOld
 *     MiCopyDataPageToImagePage
 *     MiCopyOnWriteInitializeTargetPage
 *     MiCreatePfnTemplate
 *     MiDeleteSubsectionLargePages
 *     MiGetPageTablePages
 *     MiInitializeReadInProgressPfn
 *     MiInitializeTransitionPfn
 *     MiMapPageFileHash
 *     MiPerformFinalZeroing
 *     MiReplaceTransitionPageInitializeTargetPfn
 *     MiSwapNumaStandbyPage
 *     MiSwapStackPage
 *     MiTradeActivePage
 *     MiUnlockPagesForCacheFlush
 *     MiUpdateLargePageSectionPfns
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiSetPfnTbFlushStamp(__int64 a1, __int64 a2, int a3)
{
  signed __int64 v3; // r11
  __int64 v5; // rdx
  unsigned __int64 result; // rax
  unsigned __int64 v7; // rcx

  v3 = *(_QWORD *)(a1 + 24);
  v5 = a2 << 59;
  if ( a3 )
  {
    result = v5 ^ (v3 ^ v5) & 0xC7FFFFFFFFFFFFFFuLL;
    *(_QWORD *)(a1 + 24) = result;
  }
  else
  {
    result = _InterlockedCompareExchange64(
               (volatile signed __int64 *)(a1 + 24),
               v5 ^ (v3 ^ v5) & 0xC7FFFFFFFFFFFFFFuLL,
               v3);
    if ( v3 != result )
    {
      do
      {
        v7 = result;
        result = _InterlockedCompareExchange64(
                   (volatile signed __int64 *)(a1 + 24),
                   v5 ^ (result ^ v5) & 0xC7FFFFFFFFFFFFFFuLL,
                   result);
      }
      while ( v7 != result );
    }
  }
  return result;
}
