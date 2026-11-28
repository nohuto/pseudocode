/*
 * XREFs of ?_PublishLauncherVisibilityState@CImmersiveLauncher@@AEBAXXZ @ 0x18028A8E8
 * Callers:
 *     ?_OnFirstHShellTaskMan@CImmersiveLauncher@@AEAAXXZ @ 0x180111028 (-_OnFirstHShellTaskMan@CImmersiveLauncher@@AEAAXXZ.c)
 *     ?ConnectToMonitor@CImmersiveLauncher@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180288D10 (-ConnectToMonitor@CImmersiveLauncher@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_Hide@CImmersiveLauncher@@AEAAJW4HIDE_TYPE@1@W4ZBID@@@Z @ 0x18028A30C (-_Hide@CImmersiveLauncher@@AEAAJW4HIDE_TYPE@1@W4ZBID@@@Z.c)
 *     ?_ShowWithOptionalSearchQuery@CImmersiveLauncher@@AEAAJHW4IMMERSIVELAUNCHERSHOWMETHOD@@PEBG1PEAUITextWithLinguisticAlternatives@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18028AD3C (-_ShowWithOptionalSearchQuery@CImmersiveLauncher@@AEAAJHW4IMMERSIVELAUNCHERSHOWMETHOD@@PEBG1PEAU.c)
 * Callees:
 *     ??$As@UIImmersiveLauncherVisibilityListener@@@?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherVisibilityListener@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000AE58 (--$As@UIImmersiveLauncherVisibilityListener@@@-$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CImmersiveLauncher::_PublishLauncherVisibilityState(CImmersiveLauncher *this)
{
  unsigned int Buffer; // [rsp+40h] [rbp+8h] BYREF
  __int64 v3; // [rsp+48h] [rbp+10h] BYREF

  Buffer = *((unsigned __int8 *)this + 232);
  RtlPublishWnfStateData(WNF_IMSN_LAUNCHERVISIBILITY, 0LL, &Buffer, 4u, 0LL);
  v3 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IImmersiveMonitorManager>::As<IImmersiveLauncherVisibilityListener>(
              (_QWORD *)this + 17,
              (__int64)&v3) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, Buffer);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
}
