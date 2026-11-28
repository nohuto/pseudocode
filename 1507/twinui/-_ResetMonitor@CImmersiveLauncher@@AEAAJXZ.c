/*
 * XREFs of ?_ResetMonitor@CImmersiveLauncher@@AEAAJXZ @ 0x18028AC38
 * Callers:
 *     ?DisplaySettingsChange@CImmersiveLauncher@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180111EE0 (-DisplaySettingsChange@CImmersiveLauncher@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 *     ?ConnectToMonitor@CImmersiveLauncher@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180288D10 (-ConnectToMonitor@CImmersiveLauncher@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_Reset@CImmersiveLauncher@@AEAAXXZ @ 0x18028A974 (-_Reset@CImmersiveLauncher@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIImmersiveLayoutSyncRegistration@@@?$ComPtr@UIImmersiveLayout@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLayoutSyncRegistration@@@WRL@Microsoft@@@Details@12@@Z @ 0x180137D70 (--$As@UIImmersiveLayoutSyncRegistration@@@-$ComPtr@UIImmersiveLayout@@@WRL@Microsoft@@QEBAJV-$Co.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncher::_ResetMonitor(CImmersiveLauncher *this)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 48) )
  {
    v3 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IImmersiveLayout>::As<IImmersiveLayoutSyncRegistration>((_QWORD *)this + 16, &v3) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 32LL))(v3, *((unsigned int *)this + 48));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
  }
  *((_DWORD *)this + 48) = 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
  return 0LL;
}
