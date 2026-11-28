/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180057840
 * Callers:
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopApplicationViewEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E0540 (-InternalRelease@-$ComPtr@VCVirtualDesktopApplicationViewEventListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F30B0 (-InternalRelease@-$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18015FAA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewChangeListener@@U-$Interf_ea_18015FAA0.c)
 * Callees:
 *     ??_ECVirtualDesktopApplicationViewEventListener@@UEAAPEAXI@Z @ 0x1801371C0 (--_ECVirtualDesktopApplicationViewEventListener@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

unsigned int __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CVirtualDesktopApplicationViewEventListener *this,
        volatile int *a2)
{
  unsigned int result; // eax
  unsigned int v4; // edi
  void *(__fastcall *v5)(CVirtualDesktopApplicationViewEventListener *__hidden, unsigned int); // rsi

  result = Microsoft::WRL::Details::SafeUnknownDecrementReference(
             (CVirtualDesktopApplicationViewEventListener *)((char *)this + 36),
             a2);
  v4 = result;
  if ( !result )
  {
    if ( this )
    {
      v5 = *(void *(__fastcall **)(CVirtualDesktopApplicationViewEventListener *__hidden, unsigned int))(*(_QWORD *)this + 32LL);
      if ( v5 == CVirtualDesktopApplicationViewEventListener::`vector deleting destructor' )
        CVirtualDesktopApplicationViewEventListener::`vector deleting destructor'(this, result + 1);
      else
        v5(this, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    return v4;
  }
  return result;
}
