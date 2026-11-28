/*
 * XREFs of ??$As@UILauncherStateConsumer@@@?$ComPtr@UIScenarioAndEventTracker@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherStateConsumer@@@WRL@Microsoft@@@Details@12@@Z @ 0x18012A528
 * Callers:
 *     ?_InitializeScenarioAndEventTracker@CImmersiveLauncher@@AEAAJXZ @ 0x1801112C8 (-_InitializeScenarioAndEventTracker@CImmersiveLauncher@@AEAAJXZ.c)
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIScenarioAndEventTracker@@U?$InterfaceList@UILauncherStateConsumer@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012A630 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIScenarioAndEventTracker@@U-$InterfaceList@UILa.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IScenarioAndEventTracker>::As<ILauncherStateConsumer>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v5)(_QWORD, GUID *, __int64 *); // rsi

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  v4 = *a1;
  v5 = **v4;
  if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IScenarioAndEventTracker,Microsoft::WRL::Details::InterfaceList<ILauncherStateConsumer,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IScenarioAndEventTracker,Microsoft::WRL::Details::InterfaceList<ILauncherStateConsumer,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
             v4,
             &GUID_7ab710ac_0f6b_4d05_ab18_55adacfb325a,
             a2);
  else
    return v5(v4, &GUID_7ab710ac_0f6b_4d05_ab18_55adacfb325a, a2);
}
