/*
 * XREFs of ?CScenarioAndEventTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180129AB8
 * Callers:
 *     ?_InitializeScenarioAndEventTracker@CImmersiveLauncher@@AEAAJXZ @ 0x1801112C8 (-_InitializeScenarioAndEventTracker@CImmersiveLauncher@@AEAAJXZ.c)
 * Callees:
 *     ??0CScenarioAndEventTracker@@QEAA@XZ @ 0x18012A260 (--0CScenarioAndEventTracker@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIScenarioAndEventTracker@@U?$InterfaceList@UILauncherStateConsumer@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012A590 (-Release@-$RuntimeClass@U-$InterfaceList@UIScenarioAndEventTracker@@U-$InterfaceList@UILauncherS.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIScenarioAndEventTracker@@U?$InterfaceList@UILauncherStateConsumer@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012A630 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIScenarioAndEventTracker@@U-$InterfaceList@UILa.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CScenarioAndEventTracker_CreateInstance(const struct _GUID *a1, void **a2)
{
  CScenarioAndEventTracker *v3; // rbx
  CScenarioAndEventTracker *v4; // rax
  CScenarioAndEventTracker *v5; // rax
  __int64 (__fastcall *v6)(CScenarioAndEventTracker *, GUID *, void **); // rdi
  unsigned int Interface; // eax
  unsigned int v8; // esi
  __int64 (__fastcall *v9)(CScenarioAndEventTracker *); // rdi

  *a2 = 0LL;
  v3 = 0LL;
  v4 = (CScenarioAndEventTracker *)operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 && (v5 = CScenarioAndEventTracker::CScenarioAndEventTracker(v4), (v3 = v5) != 0LL) )
  {
    v6 = **(__int64 (__fastcall ***)(CScenarioAndEventTracker *, GUID *, void **))v5;
    if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IScenarioAndEventTracker,Microsoft::WRL::Details::InterfaceList<ILauncherStateConsumer,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IScenarioAndEventTracker,Microsoft::WRL::Details::InterfaceList<ILauncherStateConsumer,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v5,
                    &GUID_58a64609_1a79_48e9_b5cd_cd6fefc56888,
                    a2);
    else
      Interface = v6(v5, &GUID_58a64609_1a79_48e9_b5cd_cd6fefc56888, a2);
    v8 = Interface;
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v3 )
  {
    v9 = *(__int64 (__fastcall **)(CScenarioAndEventTracker *))(*(_QWORD *)v3 + 16LL);
    if ( v9 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IScenarioAndEventTracker,Microsoft::WRL::Details::InterfaceList<ILauncherStateConsumer,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IScenarioAndEventTracker,Microsoft::WRL::Details::InterfaceList<ILauncherStateConsumer,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
    else
      v9(v3);
  }
  return v8;
}
