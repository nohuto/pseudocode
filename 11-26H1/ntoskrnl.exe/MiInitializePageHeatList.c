/*
 * XREFs of MiInitializePageHeatList
 * Callers:
 *     MiBackgroundZeroNodePages
 *     MiChangePageHeatImmediate
 *     MiCoalesceFreeSmallPages
 *     MiGetTransitionPageHeatList
 *     MiMakeRestOfImageHot
 *     MiMakeTransitionHeatBatch
 *     MiPfPrepareSequentialReadList
 *     MiZeroPageMakeHot
 *     MmPrefetchPagesEx
 * Callees:
 *     <none>
 */

__int64 __fastcall MiInitializePageHeatList(__int64 a1, char a2, int a3, int a4)
{
  __int64 result; // rax

  result = a2 & 1 | (2 * (a3 & 3)) | (unsigned int)(8 * a4);
  *(_OWORD *)a1 = 0LL;
  *(_DWORD *)a1 = result;
  if ( a3 )
  {
    result = qword_140E2DB90;
    *(_QWORD *)(a1 + 8) = qword_140E2DB90;
  }
  return result;
}
