/*
 * XREFs of ??_ECItemCollectionEventHandler@@UEAAPEAXI@Z @ 0x180124D70
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UICollectionEventSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801265D0 (-Release@-$RuntimeClass@U-$InterfaceList@UICollectionEventSink@@VNil@Details@WRL@Microsoft@@@Det.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItemCollectionEventDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x180124AB8 (-InternalRelease@-$ComPtr@UIItemCollectionEventDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CItemCollectionEventHandler *__fastcall CItemCollectionEventHandler::`vector deleting destructor'(
        CItemCollectionEventHandler *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IItemCollectionEventDispatcher>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
