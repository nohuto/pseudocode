/*
 * XREFs of ?InternalRelease@?$ComPtr@UICollectionEventSink@@@WRL@Microsoft@@IEAAKXZ @ 0x180126524
 * Callers:
 *     ?SetCollection@CTileItemDataSource@@UEAAJPEAUIItemCollection@@@Z @ 0x1801252C0 (-SetCollection@CTileItemDataSource@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ??1CTileCollection@@EEAA@XZ @ 0x180126258 (--1CTileCollection@@EEAA@XZ.c)
 *     ?CreateCollectionEventSink@@YAJPEAUIItemCollectionEventDispatcher@@PEAPEAUICollectionEventSink@@@Z @ 0x180126E64 (-CreateCollectionEventSink@@YAJPEAUIItemCollectionEventDispatcher@@PEAPEAUICollectionEventSink@@.c)
 *     ??_GCItemCollectionEventHandlerShim@@UEAAPEAXI@Z @ 0x1802B7570 (--_GCItemCollectionEventHandlerShim@@UEAAPEAXI@Z.c)
 *     ?CreateCollectionEventSinkShim@@YAJPEAUIItemCollectionEventDispatcher@@PEAUIItemCollection@@PEAPEAUICollectionEventSink@@@Z @ 0x1802B75C4 (-CreateCollectionEventSinkShim@@YAJPEAUIItemCollectionEventDispatcher@@PEAUIItemCollection@@PEAP.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UICollectionEventSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801265D0 (-Release@-$RuntimeClass@U-$InterfaceList@UICollectionEventSink@@VNil@Details@WRL@Microsoft@@@Det.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ICollectionEventSink>::InternalRelease(CItemCollectionEventHandler **a1)
{
  CItemCollectionEventHandler *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(CItemCollectionEventHandler *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(CItemCollectionEventHandler *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ICollectionEventSink,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ICollectionEventSink,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
