/*
 * XREFs of ?_ProcessPendingUnregisterCallbackCalls@CGroupsLayoutResolverCallbackListener@@AEAAXXZ @ 0x1805CECD4
 * Callers:
 *     ?LastItemRemoved@CGroupsLayoutResolverCallbackListener@@UEAAXXZ @ 0x1805CE7D0 (-LastItemRemoved@CGroupsLayoutResolverCallbackListener@@UEAAXXZ.c)
 *     ?LastItemRemovedPending@CGroupsLayoutResolverCallbackListener@@UEAAXXZ @ 0x1805CE850 (-LastItemRemovedPending@CGroupsLayoutResolverCallbackListener@@UEAAXXZ.c)
 *     ?LayoutBoundsUpdated@CGroupsLayoutResolverCallbackListener@@UEAAXAEBUtagRECT@@@Z @ 0x1805CE8D0 (-LayoutBoundsUpdated@CGroupsLayoutResolverCallbackListener@@UEAAXAEBUtagRECT@@@Z.c)
 *     ?NewItemAddedBegin@CGroupsLayoutResolverCallbackListener@@UEAAXXZ @ 0x1805CE950 (-NewItemAddedBegin@CGroupsLayoutResolverCallbackListener@@UEAAXXZ.c)
 *     ?NewItemAddedEnd@CGroupsLayoutResolverCallbackListener@@UEAAXXZ @ 0x1805CE9D0 (-NewItemAddedEnd@CGroupsLayoutResolverCallbackListener@@UEAAXXZ.c)
 * Callees:
 *     ?_RemoveCallback@CGroupsLayoutResolverCallbackListener@@AEAAJPEAUIGroupBoundsChangeNotification@@@Z @ 0x1805CED1C (-_RemoveCallback@CGroupsLayoutResolverCallbackListener@@AEAAJPEAUIGroupBoundsChangeNotification@.c)
 */

void __fastcall CGroupsLayoutResolverCallbackListener::_ProcessPendingUnregisterCallbackCalls(
        CGroupsLayoutResolverCallbackListener *this)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < *((_QWORD *)this + 8); ++i )
    CGroupsLayoutResolverCallbackListener::_RemoveCallback(
      this,
      *(struct IGroupBoundsChangeNotification **)(*((_QWORD *)this + 7) + 8 * i));
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 56);
}
