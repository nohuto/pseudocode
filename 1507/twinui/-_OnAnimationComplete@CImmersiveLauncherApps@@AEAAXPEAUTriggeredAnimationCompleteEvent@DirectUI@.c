/*
 * XREFs of ?_OnAnimationComplete@CImmersiveLauncherApps@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z @ 0x18029409C
 * Callers:
 *     ?OnHostEvent@CImmersiveLauncherApps@@QEAAXPEAUEvent@DirectUI@@@Z @ 0x18028F760 (-OnHostEvent@CImmersiveLauncherApps@@QEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 *     ?_DelayInitializeAndCheckMobileBroadbandStatus@CImmersiveLauncherApps@@AEAAXXZ @ 0x1802924E8 (-_DelayInitializeAndCheckMobileBroadbandStatus@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?_IsVisible@CImmersiveLauncherApps@@AEBA_NXZ @ 0x180293E68 (-_IsVisible@CImmersiveLauncherApps@@AEBA_NXZ.c)
 *     ?_NotifyHostedControls@CImmersiveLauncherApps@@AEBAXW4HOSTED_CONTROL_HOST_NOTIFICATION@1@@Z @ 0x180293EC8 (-_NotifyHostedControls@CImmersiveLauncherApps@@AEBAXW4HOSTED_CONTROL_HOST_NOTIFICATION@1@@Z.c)
 */

void __fastcall CImmersiveLauncherApps::_OnAnimationComplete(
        CImmersiveLauncherApps *this,
        struct DirectUI::TriggeredAnimationCompleteEvent *a2)
{
  int v2; // eax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_DWORD *)a2 + 9);
  if ( v2 == *((_DWORD *)this + 204) )
  {
    *((_DWORD *)this + 204) = 0;
    v4 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>((_QWORD *)this + 71, &v4) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 152LL))(v4);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v4);
  }
  else if ( v2 == *((_DWORD *)this + 205) )
  {
    *((_DWORD *)this + 205) = 0;
    if ( CImmersiveLauncherApps::_IsVisible(this) )
      CImmersiveLauncherApps::_NotifyHostedControls((__int64)this, 3);
    CImmersiveLauncherApps::_DelayInitializeAndCheckMobileBroadbandStatus(this);
  }
}
