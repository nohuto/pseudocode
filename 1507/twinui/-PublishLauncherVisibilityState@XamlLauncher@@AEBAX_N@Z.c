/*
 * XREFs of ?PublishLauncherVisibilityState@XamlLauncher@@AEBAX_N@Z @ 0x18001AF8C
 * Callers:
 *     ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_72400b6e80e04f5c4a9db41dbac2ea77_@@$01@Details@WRL@Microsoft@@UEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18000BB20 (-Invoke@-$InvokeHelper@U-$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Interna.c)
 *     ?OnLauncherShow@XamlLauncher@@UEAAXXZ @ 0x18001B1D0 (-OnLauncherShow@XamlLauncher@@UEAAXXZ.c)
 *     ?HandleInitialHShellEvent@XamlLauncher@@AEAAXXZ @ 0x1800B3DB0 (-HandleInitialHShellEvent@XamlLauncher@@AEAAXXZ.c)
 *     ?ConnectToMonitor@XamlLauncher@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x18036CD50 (-ConnectToMonitor@XamlLauncher@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?OnLauncherHide@XamlLauncher@@UEAAXXZ @ 0x18036D860 (-OnLauncherHide@XamlLauncher@@UEAAXXZ.c)
 * Callees:
 *     ??$As@UIImmersiveLauncherVisibilityListener@@@?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherVisibilityListener@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000AE58 (--$As@UIImmersiveLauncherVisibilityListener@@@-$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall XamlLauncher::PublishLauncherVisibilityState(XamlLauncher *this, char a2)
{
  unsigned int v2; // esi
  _QWORD *v5; // rcx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  BOOL v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v7 = a2 != 0;
  RtlPublishWnfStateData(WNF_IMSN_LAUNCHERVISIBILITY, 0LL, &v7, 4u, 0LL);
  v5 = (_QWORD *)(*((_QWORD *)this + 13) + 48LL);
  v6 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IImmersiveMonitorManager>::As<IImmersiveLauncherVisibilityListener>(v5, (__int64)&v6) >= 0 )
  {
    LOBYTE(v2) = a2 != 0;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, v2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
}
