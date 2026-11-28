/*
 * XREFs of ?InternalRelease@?$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x18006182C
 * Callers:
 *     ??4?$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEAAAEAV012@PEAUISplashScreen@@@Z @ 0x180012B14 (--4-$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEAAAEAV012@PEAUISplashScreen@@@Z.c)
 *     ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x1800142C4 (-_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?CancelTimers@CSplashScreenTimer@@UEAAJXZ @ 0x1800145C0 (-CancelTimers@CSplashScreenTimer@@UEAAJXZ.c)
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18001461C (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 *     ??1CSplashScreenTimer@@EEAA@XZ @ 0x180014808 (--1CSplashScreenTimer@@EEAA@XZ.c)
 *     _lambda_f68f68826bdf95a119de4176e65d829a_::operator() @ 0x18004C734 (_lambda_f68f68826bdf95a119de4176e65d829a_--operator().c)
 *     ?CImmersiveSplashScreen_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18004ECE0 (-CImmersiveSplashScreen_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??_ECImmersiveSplashScreen@@UEAAPEAXI@Z @ 0x18004F570 (--_ECImmersiveSplashScreen@@UEAAPEAXI@Z.c)
 *     ?Initialize@CImmersiveSplashScreen@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x18004F6E0 (-Initialize@CImmersiveSplashScreen@@UEAAJPEBGPEBUtagRECT@@@Z.c)
 *     ?v_CreateSplashScreen@CImmersiveWindowFactory@@EEAAJW4SPLASHSCREEN_FLAGS@@PEAPEAUISplashScreen@@@Z @ 0x180075B30 (-v_CreateSplashScreen@CImmersiveWindowFactory@@EEAAJW4SPLASHSCREEN_FLAGS@@PEAPEAUISplashScreen@@.c)
 *     ??1CImmersiveWindowFactoryBase@@MEAA@XZ @ 0x180076A00 (--1CImmersiveWindowFactoryBase@@MEAA@XZ.c)
 *     ??1?$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BC97C (--1-$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISplashScreen@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180037A50 (-Release@-$RuntimeClass@U-$InterfaceList@UISplashScreen@@U-$InterfaceList@VFtmBase@WRL@Microsoft.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease(
        CImmersiveSplashScreen **a1,
        volatile int *a2)
{
  CImmersiveSplashScreen *v2; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v4)(CImmersiveSplashScreen *, volatile int *); // rdi

  v2 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (__fastcall **)(CImmersiveSplashScreen *, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreen,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreen,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v2,
               a2);
    else
      return ((__int64 (__fastcall *)(CImmersiveSplashScreen *))v4)(v2);
  }
  return result;
}
