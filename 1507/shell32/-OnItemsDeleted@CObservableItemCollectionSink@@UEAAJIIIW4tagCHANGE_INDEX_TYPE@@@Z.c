/*
 * XREFs of ?OnItemsDeleted@CObservableItemCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1803A98F0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ??1CollectionChangeArgs@@QEAA@XZ @ 0x1801566C4 (--1CollectionChangeArgs@@QEAA@XZ.c)
 *     ?_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z @ 0x1803AB558 (-_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z.c)
 *     ?_OnLiveItemCountChanged@CObservableItemCollectionSink@@AEAAXXZ @ 0x1803AD7A0 (-_OnLiveItemCountChanged@CObservableItemCollectionSink@@AEAAXXZ.c)
 *     WPP_SF_qdddd @ 0x1803AF0D4 (WPP_SF_qdddd.c)
 */

__int64 __fastcall CObservableItemCollectionSink::OnItemsDeleted(unsigned __int8 *a1, int a2, __int64 a3, int a4)
{
  int v5; // esi
  _DWORD v9[4]; // [rsp+40h] [rbp-28h] BYREF
  __int128 v10; // [rsp+50h] [rbp-18h]

  v5 = a3;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x40) != 0 )
    WPP_SF_qdddd(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 15LL, a3, a1, a2, a3, a4, a1[101]);
  CObservableItemCollectionSink::_OnLiveItemCountChanged((CObservableItemCollectionSink *)a1);
  if ( a1[101] )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_ObservableCollection_OnItemsDeleted);
    v9[0] = a2;
    v9[1] = 3;
    v9[2] = v5;
    v10 = 0LL;
    v9[3] = a4;
    CObservableItemCollectionSink::_AppendChange(
      (CObservableItemCollectionSink *)a1,
      (const struct CollectionChangeArgs *)v9);
    CollectionChangeArgs::~CollectionChangeArgs((CollectionChangeArgs *)v9);
  }
  return 0LL;
}
