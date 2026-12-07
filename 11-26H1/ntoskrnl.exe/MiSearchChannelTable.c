/*
 * XREFs of MiSearchChannelTable
 * Callers:
 *     MI_PAGE_TO_FULL_COLOR
 *     MiAcquirePageListSynchronization
 *     MiCoalesceFreeSmallPages
 *     MiEnqueuePageList
 *     MiFindSuitableLookasideReplacement
 *     MiGetPage
 *     MiGetPageToTrade
 *     MiInsertPageInList
 *     MiInsertSecondaryListStandbyPage
 *     MiPageToChannel
 *     MiPfnToStandbyLookaside
 *     MiPruneStandbyPages
 *     MiRemoveLowestPriorityStandbyPage
 *     MiReplaceSecondaryListStandbyPage
 *     MiReplaceStandbyLookaside
 *     MiRestrictRangeToNode
 *     MiSharedInsertPfnChainInList
 *     MiSynchronizeFastPageInsert
 *     MiUnlinkPageFromListEx
 *     MiUnlinkProtoPages
 *     MiUnlinkSecondaryListStandbyPage
 *     MiUnlinkStandbyPage
 *     MiWriteStandbyLookasideEntry
 * Callees:
 *     <none>
 */

_QWORD *__fastcall MiSearchChannelTable(ULONG_PTR BugCheckParameter2)
{
  _QWORD *result; // rax
  int v3; // r10d
  int v4; // r11d
  int v5; // edx
  __int64 v6; // rcx

  if ( (unsigned __int8)byte_140E2DA4A > (unsigned int)(unsigned __int8)byte_140E2DA4B
    || (result = (char *)qword_140E2DAA8 + 16 * (unsigned __int8)byte_140E2DA4A, BugCheckParameter2 < *result)
    || byte_140E2DA4A != byte_140E2DA4B && BugCheckParameter2 >= result[2] )
  {
    v3 = 0;
    v4 = (unsigned __int8)byte_140E2DA4B;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v4 < v3 )
        {
          KeBugCheckEx(0x1Au, 0x5181uLL, BugCheckParameter2, 0LL, 0LL);
        }
        v5 = (v3 + v4) >> 1;
        v6 = 16LL * v5;
        result = (char *)qword_140E2DAA8 + v6;
        if ( BugCheckParameter2 >= *(_QWORD *)((char *)qword_140E2DAA8 + v6) )
        {
          break;
        }
        if ( !v5 )
        {
          KeBugCheckEx(0x1Au, 0x5181uLL, BugCheckParameter2, (ULONG_PTR)qword_140E2DAA8 + v6, 0LL);
        }
        v4 = v5 - 1;
      }
      if ( v5 == (unsigned __int8)byte_140E2DA4B || BugCheckParameter2 < result[2] )
      {
        break;
      }
      v3 = v5 + 1;
    }
    byte_140E2DA4A = (v3 + v4) >> 1;
  }
  return result;
}
