/*
 * XREFs of ?_IsViewSearchable@CImmersiveLauncherApps@@AEBA_NAEBU_GUID@@@Z @ 0x180293DE0
 * Callers:
 *     ?_UpdateStartViewStateOnScenarioStarting@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x180296A98 (-_UpdateStartViewStateOnScenarioStarting@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSCENARI.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CImmersiveLauncherApps::_IsViewSearchable(CImmersiveLauncherApps *this, const struct _GUID *a2)
{
  __int64 v2; // rsi
  char v3; // di
  _BYTE v5[64]; // [rsp+20h] [rbp-88h] BYREF
  int v6; // [rsp+60h] [rbp-48h]

  v2 = *((_QWORD *)this + 75);
  v3 = 0;
  if ( v2
    && (*(int (__fastcall **)(_QWORD, const struct _GUID *, _BYTE *))(*(_QWORD *)v2 + 56LL))(
         *((_QWORD *)this + 75),
         a2,
         v5) >= 0 )
  {
    return v6 == 1;
  }
  return v3;
}
