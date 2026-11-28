/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIScenarioAndEventTracker@@U?$InterfaceList@UILauncherStateConsumer@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012A590
 * Callers:
 *     ?CScenarioAndEventTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180129AB8 (-CScenarioAndEventTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIScenarioAndEventTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x18012A4DC (-InternalRelease@-$ComPtr@UIScenarioAndEventTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIScenarioAndEventTracker@@U?$InterfaceList@UILauncherStateConsumer@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180161160 (-Release@-$RuntimeClass@U-$InterfaceList@UIScenarioAndEventTracker@@U-$InterfaceLis_ea_180161160.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIScenarioAndEventTracker@@U?$InterfaceList@UILauncherStateConsumer@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180161170 (-Release@-$RuntimeClass@U-$InterfaceList@UIScenarioAndEventTracker@@U-$InterfaceLis_ea_180161170.c)
 * Callees:
 *     ??_ECScenarioAndEventTracker@@UEAAPEAXI@Z @ 0x180129D10 (--_ECScenarioAndEventTracker@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IScenarioAndEventTracker,Microsoft::WRL::Details::InterfaceList<ILauncherStateConsumer,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CScenarioAndEventTracker *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  CScenarioAndEventTracker *(__fastcall *v4)(CScenarioAndEventTracker *, char); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((CScenarioAndEventTracker *)((char *)this + 44), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(CScenarioAndEventTracker *(__fastcall **)(CScenarioAndEventTracker *, char))(*(_QWORD *)this + 88LL);
      if ( v4 == CScenarioAndEventTracker::`vector deleting destructor' )
        CScenarioAndEventTracker::`vector deleting destructor'(this, v3 + 1);
      else
        v4(this, 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
