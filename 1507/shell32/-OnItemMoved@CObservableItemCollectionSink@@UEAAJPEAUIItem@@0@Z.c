/*
 * XREFs of ?OnItemMoved@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x1803A9480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ??1CollectionChangeArgs@@QEAA@XZ @ 0x1801566C4 (--1CollectionChangeArgs@@QEAA@XZ.c)
 *     ?_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z @ 0x1803AB558 (-_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z.c)
 *     WPP_SF_qd @ 0x1803AEF54 (WPP_SF_qd.c)
 */

__int64 __fastcall CObservableItemCollectionSink::OnItemMoved(
        CObservableItemCollectionSink *this,
        struct IItem *a2,
        struct IItem *a3)
{
  _DWORD v7[4]; // [rsp+30h] [rbp-28h] BYREF
  struct IItem *v8; // [rsp+40h] [rbp-18h] BYREF
  struct IItem *v9; // [rsp+48h] [rbp-10h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x40) != 0 )
    WPP_SF_qd(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 16LL, a3, this, *((unsigned __int8 *)this + 101));
  if ( *((_BYTE *)this + 101) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_ObservableCollection_OnItemMoved);
    v7[0] = 0;
    v7[2] = 0;
    v7[3] = 0;
    v7[1] = 4;
    v8 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v8);
    v9 = a3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v9);
    CObservableItemCollectionSink::_AppendChange(this, (const struct CollectionChangeArgs *)v7);
    CollectionChangeArgs::~CollectionChangeArgs((CollectionChangeArgs *)v7);
  }
  return 0LL;
}
