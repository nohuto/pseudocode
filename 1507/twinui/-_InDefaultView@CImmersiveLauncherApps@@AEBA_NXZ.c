/*
 * XREFs of ?_InDefaultView@CImmersiveLauncherApps@@AEBA_NXZ @ 0x180293040
 * Callers:
 *     ?OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x1802903B0 (-OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z.c)
 *     ?_ResetToStart@CImmersiveLauncherApps@@AEAAXW4GRID_RESET_FLAGS@@@Z @ 0x180294F20 (-_ResetToStart@CImmersiveLauncherApps@@AEAAXW4GRID_RESET_FLAGS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CImmersiveLauncherApps::_InDefaultView(CImmersiveLauncherApps *this)
{
  __int64 v1; // rdi
  char v2; // si
  _BYTE v5[96]; // [rsp+20h] [rbp-78h] BYREF

  v1 = *((_QWORD *)this + 75);
  v2 = 0;
  if ( v1 && (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v1 + 48LL))(v1, v5) >= 0 )
    return (*(unsigned int (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 75) + 32LL))(
             *((_QWORD *)this + 75),
             v5) != 0;
  return v2;
}
