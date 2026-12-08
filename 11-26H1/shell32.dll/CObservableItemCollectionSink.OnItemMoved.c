/*
 * XREFs of ?OnItemMoved@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CollectionChangeArgs@@QEAA@XZ
 *     ?_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 *     WPP_SF_qd
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CObservableItemCollectionSink::OnItemMoved(RTL_SRWLOCK *this, struct IItem *a2, struct IItem *a3)
{
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  int v8; // [rsp+20h] [rbp-48h]
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+30h] [rbp-38h] BYREF
  struct IItem *v10; // [rsp+40h] [rbp-28h] BYREF
  struct IItem *v11; // [rsp+48h] [rbp-20h] BYREF

  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
  {
    v8 = BYTE5(this[13].Ptr);
    WPP_SF_qd(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)a3, (__int64)this, v8);
  }
  if ( BYTE5(this[13].Ptr) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)v6,
        &Shell32_ObservableCollection_OnItemMoved,
        (__int64)a3,
        1u,
        &v9);
    }
    LODWORD(v9.Ptr) = 0;
    *(ULONGLONG *)((char *)&v9.Ptr + 4) = 4LL;
    v9.Reserved = 0;
    v10 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v10);
    v11 = a3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v11);
    CObservableItemCollectionSink::_AppendChange(this, (const struct CollectionChangeArgs *)&v9);
    CollectionChangeArgs::~CollectionChangeArgs((CollectionChangeArgs *)&v9);
  }
  return 0LL;
}
