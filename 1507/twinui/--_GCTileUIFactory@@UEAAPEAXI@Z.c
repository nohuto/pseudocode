/*
 * XREFs of ??_GCTileUIFactory@@UEAAPEAXI@Z @ 0x18012DC70
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileUIFactory@@U?$InterfaceList@UIReusableElementManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012DA50 (-Release@-$RuntimeClass@U-$InterfaceList@UITileUIFactory@@U-$InterfaceList@UIReusableElementMana.c)
 * Callees:
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x18005CA44 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18005DD14 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CleanupAllCachedTiles@CTileUIFactory@@UEAAXXZ @ 0x18012DD50 (-CleanupAllCachedTiles@CTileUIFactory@@UEAAXXZ.c)
 */

CTileUIFactory *__fastcall CTileUIFactory::`scalar deleting destructor'(CTileUIFactory *this, char a2)
{
  *(_QWORD *)this = &CTileUIFactory::`vftable'{for `ITileUIFactory'};
  *((_QWORD *)this + 1) = &CTileUIFactory::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IReusableElementManager,Microsoft::WRL::Details::Nil>,1,0>'};
  CTileUIFactory::CleanupAllCachedTiles(this);
  `vector destructor iterator'(
    (char *)this + 56,
    24LL,
    4,
    (void (__fastcall *)(CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *))DirectUI::DynamicArray<DirectUI::Element *,0>::~DynamicArray<DirectUI::Element *,0>);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 5);
  if ( *((int *)this + 6) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_DUIresmgrTileUIFactory);
    *((_DWORD *)this + 6) = -2147024875;
  }
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
