/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopManager@@U?$InterfaceList@UIVirtualDesktopsApiInternal@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800ECBA0
 * Callers:
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopsApi@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ECB4C (-InternalRelease@-$ComPtr@VVirtualDesktopsApi@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopManager@@U?$InterfaceList@UIVirtualDesktopsApiInternal@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18015FA70 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopManager@@U-$InterfaceList@_ea_18015FA70.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopManager@@U?$InterfaceList@UIVirtualDesktopsApiInternal@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x18015FA80 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopManager@@U-$InterfaceList@_ea_18015FA80.c)
 * Callees:
 *     ??_EVirtualDesktopsApi@@UEAAPEAXI@Z @ 0x180136AC0 (--_EVirtualDesktopsApi@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopManager,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopsApiInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        VirtualDesktopsApi *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  void *(__fastcall *v4)(VirtualDesktopsApi *__hidden, unsigned int); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((VirtualDesktopsApi *)((char *)this + 44), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(void *(__fastcall **)(VirtualDesktopsApi *__hidden, unsigned int))(*(_QWORD *)this + 48LL);
      if ( v4 == VirtualDesktopsApi::`vector deleting destructor' )
        VirtualDesktopsApi::`vector deleting destructor'(this, v3 + 1);
      else
        v4(this, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
