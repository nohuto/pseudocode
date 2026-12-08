/*
 * XREFs of ?OnItemsAdded@CObservableItemCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CollectionChangeArgs@@QEAA@XZ
 *     ?_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z
 *     ?_OnLiveItemCountChanged@CObservableItemCollectionSink@@AEAAXXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 *     WPP_SF_qdddd
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CObservableItemCollectionSink::OnItemsAdded(
        unsigned __int8 *a1,
        unsigned int a2,
        __int64 a3,
        ULONG a4)
{
  ULONG v5; // esi
  __int64 v8; // rcx
  __int64 v9; // r8
  _EVENT_DATA_DESCRIPTOR v11[2]; // [rsp+40h] [rbp-58h] BYREF

  v5 = a3;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
  {
    WPP_SF_qdddd(WPP_GLOBAL_Control->Logger, 0xEu, a3, (__int64)a1, a2, a3, a4, a1[109]);
  }
  CObservableItemCollectionSink::_OnLiveItemCountChanged((CObservableItemCollectionSink *)a1);
  if ( a1[109] )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v8, &Shell32_ObservableCollection_OnItemsAdded, v9, 1u, v11);
    }
    v11[0].Ptr = a2 | 0x200000000LL;
    v11[0].Size = v5;
    v11[0].Reserved = a4;
    v11[1] = 0LL;
    CObservableItemCollectionSink::_AppendChange((RTL_SRWLOCK *)a1, (const struct CollectionChangeArgs *)v11);
    CollectionChangeArgs::~CollectionChangeArgs((CollectionChangeArgs *)v11);
  }
  return 0LL;
}
