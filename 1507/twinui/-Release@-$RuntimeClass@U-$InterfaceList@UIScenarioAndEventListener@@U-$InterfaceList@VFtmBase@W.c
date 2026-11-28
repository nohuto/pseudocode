/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIScenarioAndEventListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012A800
 * Callers:
 *     ?InternalRelease@?$ComPtr@VCScenarioAndEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x18012A7D0 (-InternalRelease@-$ComPtr@VCScenarioAndEventListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIScenarioAndEventListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180161150 (-Release@-$RuntimeClass@U-$InterfaceList@UIScenarioAndEventListener@@U-$InterfaceLi_ea_180161150.c)
 * Callees:
 *     ??_ECScenarioAndEventListener@@UEAAPEAXI@Z @ 0x18012A6C0 (--_ECScenarioAndEventListener@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IScenarioAndEventListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CScenarioAndEventListener *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  CScenarioAndEventListener *(__fastcall *v4)(CScenarioAndEventListener *, char); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((CScenarioAndEventListener *)((char *)this + 36), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(CScenarioAndEventListener *(__fastcall **)(CScenarioAndEventListener *, char))(*(_QWORD *)this + 80LL);
      if ( v4 == CScenarioAndEventListener::`vector deleting destructor' )
        CScenarioAndEventListener::`vector deleting destructor'(this, v3 + 1);
      else
        v4(this, 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
