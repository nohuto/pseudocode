/*
 * XREFs of ?_TriggerLaunchDismissAnimation@CImmersiveLauncherApps@@AEAAJ_N@Z @ 0x180295984
 * Callers:
 *     ?OnHidden@CImmersiveLauncherApps@@UEAAJH@Z @ 0x18028F5B0 (-OnHidden@CImmersiveLauncherApps@@UEAAJH@Z.c)
 *     ?OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x1802903B0 (-OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?_HideLauncherControlsForCurrentView@CImmersiveLauncherApps@@AEAAXXZ @ 0x180292FB4 (-_HideLauncherControlsForCurrentView@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?_IsDefaultView@CImmersiveLauncherApps@@AEBA_NAEBU_GUID@@@Z @ 0x180293CF4 (-_IsDefaultView@CImmersiveLauncherApps@@AEBA_NAEBU_GUID@@@Z.c)
 *     ?_NotifyHostedControls@CImmersiveLauncherApps@@AEBAXW4HOSTED_CONTROL_HOST_NOTIFICATION@1@@Z @ 0x180293EC8 (-_NotifyHostedControls@CImmersiveLauncherApps@@AEBAXW4HOSTED_CONTROL_HOST_NOTIFICATION@1@@Z.c)
 *     ?_SetLauncherControlsVisibilityForCurrentView@CImmersiveLauncherApps@@AEAAXXZ @ 0x1802951B4 (-_SetLauncherControlsVisibilityForCurrentView@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?_SetLauncherControlsVisibilityForViewGUID@CImmersiveLauncherApps@@AEAAXU_GUID@@W4LAUNCHER_VISIBILITY_SETTINGS@@@Z @ 0x1802953E0 (-_SetLauncherControlsVisibilityForViewGUID@CImmersiveLauncherApps@@AEAAXU_GUID@@W4LAUNCHER_VISIB.c)
 *     ?_TriggerLaunchDismissAnimationForAllApps@CImmersiveLauncherApps@@AEAAJ_N@Z @ 0x180295B24 (-_TriggerLaunchDismissAnimationForAllApps@CImmersiveLauncherApps@@AEAAJ_N@Z.c)
 *     ?_TriggerLaunchDismissAnimationForStart@CImmersiveLauncherApps@@AEAAJ_N@Z @ 0x180295D40 (-_TriggerLaunchDismissAnimationForStart@CImmersiveLauncherApps@@AEAAJ_N@Z.c)
 *     ?_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHW4StartMotionBackgroundFlags@@@Z @ 0x1802968C0 (-_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHW4StartMotionBackgroundFlags@@@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::_TriggerLaunchDismissAnimation(CImmersiveLauncherApps *this, char a2)
{
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rax
  struct _GUID v9; // xmm0
  __int64 v10; // rax
  struct _GUID v11; // [rsp+20h] [rbp-39h] BYREF
  __int64 v12; // [rsp+30h] [rbp-29h] BYREF
  __int64 v13; // [rsp+38h] [rbp-21h]

  if ( *((_BYTE *)this + 824) == a2 )
    return 0LL;
  if ( *((_BYTE *)this + 1721) )
    *((_BYTE *)this + 1721) = 0;
  else
    CImmersiveLauncherApps::_UpdateAccentBackground(this, 0LL, (unsigned int)(a2 != 0) + 3, 2LL);
  memset_0(&v12, 0, 0x58uLL);
  if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 75) + 48LL))(*((_QWORD *)this + 75), &v12) < 0 )
    goto LABEL_24;
  v5 = v12 - *(_QWORD *)&VIEW_GUID_START.Data1;
  if ( v12 == *(_QWORD *)&VIEW_GUID_START.Data1 )
    v5 = v13 - *(_QWORD *)VIEW_GUID_START.Data4;
  v6 = v5
     ? CImmersiveLauncherApps::_TriggerLaunchDismissAnimationForAllApps(this, a2)
     : CImmersiveLauncherApps::_TriggerLaunchDismissAnimationForStart(this, a2);
  v7 = v6;
  if ( v6 < 0 )
  {
LABEL_24:
    if ( a2 )
    {
      CImmersiveLauncherApps::_SetLauncherControlsVisibilityForCurrentView(this);
      CImmersiveLauncherApps::_NotifyHostedControls((__int64)this, 3);
    }
    else
    {
      CImmersiveLauncherApps::_HideLauncherControlsForCurrentView(this);
    }
    v7 = 0;
    goto LABEL_28;
  }
  if ( !a2 )
  {
    if ( CImmersiveLauncherApps::_IsDefaultView(this, &VIEW_GUID_START) )
    {
      v8 = v12 - *(_QWORD *)&VIEW_GUID_START.Data1;
      if ( v12 == *(_QWORD *)&VIEW_GUID_START.Data1 )
        v8 = v13 - *(_QWORD *)VIEW_GUID_START.Data4;
      if ( !v8 )
        goto LABEL_28;
      v9 = VIEW_GUID_START;
    }
    else
    {
      v10 = v12 - *(_QWORD *)&VIEW_GUID_START.Data1;
      if ( v12 == *(_QWORD *)&VIEW_GUID_START.Data1 )
        v10 = v13 - *(_QWORD *)VIEW_GUID_START.Data4;
      if ( v10 )
        goto LABEL_28;
      v9 = VIEW_GUID_ALLAPPS;
    }
    v11 = v9;
    CImmersiveLauncherApps::_SetLauncherControlsVisibilityForViewGUID((__int64)this, (__int64)&v11);
  }
LABEL_28:
  *((_BYTE *)this + 824) = a2;
  return v7;
}
