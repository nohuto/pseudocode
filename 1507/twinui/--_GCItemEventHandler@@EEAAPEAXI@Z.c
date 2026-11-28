/*
 * XREFs of ??_GCItemEventHandler@@EEAAPEAXI@Z @ 0x180126F90
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemEventSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180126D60 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemEventSink@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@IVCTileRetry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180005EE8 (-RemoveAll@-$CSimpleHashTable@IVCTileRetry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VC.c)
 *     ?InternalRelease@?$ComPtr@UIItemCollectionEventDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x180124AB8 (-InternalRelease@-$ComPtr@UIItemCollectionEventDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CItemEventHandler *__fastcall CItemEventHandler::`scalar deleting destructor'(CItemEventHandler *this, char a2)
{
  *(_QWORD *)this = &CItemEventHandler::`vftable';
  Microsoft::WRL::ComPtr<IItemCollectionEventDispatcher>::InternalRelease((__int64 *)this + 5);
  CSimpleHashTable<unsigned int,CTileRetry,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
