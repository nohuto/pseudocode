/*
 * XREFs of ?OnControlUIReady@CImmersiveLauncherApps@@UEAAXW4IMMERSIVELAUNCHERCONTROL@@W4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x18028F4C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_IsAllControlUIReady@CImmersiveLauncherApps@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x180293BE4 (-_IsAllControlUIReady@CImmersiveLauncherApps@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 *     ?_ShowGrid@CImmersiveLauncherApps@@AEAAJ_N@Z @ 0x18029555C (-_ShowGrid@CImmersiveLauncherApps@@AEAAJ_N@Z.c)
 *     ?_TriggerPendingHeaderControlsAnimation@CImmersiveLauncherApps@@AEAAXXZ @ 0x180295FE4 (-_TriggerPendingHeaderControlsAnimation@CImmersiveLauncherApps@@AEAAXXZ.c)
 */

int __fastcall CImmersiveLauncherApps::OnControlUIReady(__int64 a1, int a2, unsigned int a3)
{
  int result; // eax
  DirectUI::HWNDElement *v6; // rcx
  HWND HWND; // rax
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  *(_BYTE *)(a2 + a1 + 7 * ((int)a3 + 88LL)) = 1;
  if ( a2 == 3 )
  {
    CImmersiveLauncherApps::_TriggerPendingHeaderControlsAnimation((CImmersiveLauncherApps *)(a1 - 80));
    if ( !*(_BYTE *)(a1 + 744) )
      CImmersiveLauncherApps::_ShowGrid((CImmersiveLauncherApps *)(a1 - 80), 0);
  }
  result = CImmersiveLauncherApps::_IsAllControlUIReady(a1 - 80, a3);
  if ( (_BYTE)result )
  {
    v6 = *(DirectUI::HWNDElement **)(a1 + 456);
    if ( v6 )
    {
      if ( *(_QWORD *)(a1 + 560) )
      {
        HWND = DirectUI::HWNDElement::GetHWND(v6);
        result = GetUpdateRect(HWND, &Rect, 0);
        if ( !result )
          return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 560) + 64LL))(
                   *(_QWORD *)(a1 + 560),
                   a3,
                   0LL);
      }
    }
  }
  return result;
}
