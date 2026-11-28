/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UITileUIFactory@@U?$InterfaceList@UIReusableElementManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012DA50
 * Callers:
 *     ?InternalRelease@?$ComPtr@UITileUIFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18012DA00 (-InternalRelease@-$ComPtr@UITileUIFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CreateTileUIFactory @ 0x18012DB84 (CreateTileUIFactory.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileUIFactory@@U?$InterfaceList@UIReusableElementManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180155630 (-Release@-$RuntimeClass@U-$InterfaceList@UITileUIFactory@@U-$InterfaceList@UIReusab_ea_180155630.c)
 * Callees:
 *     ??_GCTileUIFactory@@UEAAPEAXI@Z @ 0x18012DC70 (--_GCTileUIFactory@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileUIFactory,Microsoft::WRL::Details::InterfaceList<IReusableElementManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CTileUIFactory *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  void *(__fastcall *v4)(CTileUIFactory *__hidden, unsigned int); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((CTileUIFactory *)((char *)this + 20), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(void *(__fastcall **)(CTileUIFactory *__hidden, unsigned int))(*(_QWORD *)this + 64LL);
      if ( v4 == CTileUIFactory::`scalar deleting destructor' )
        CTileUIFactory::`scalar deleting destructor'(this, v3 + 1);
      else
        v4(this, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
