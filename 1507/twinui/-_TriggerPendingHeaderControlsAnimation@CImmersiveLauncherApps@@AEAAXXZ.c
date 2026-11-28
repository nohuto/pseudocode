/*
 * XREFs of ?_TriggerPendingHeaderControlsAnimation@CImmersiveLauncherApps@@AEAAXXZ @ 0x180295FE4
 * Callers:
 *     ?OnControlUIReady@CImmersiveLauncherApps@@UEAAXW4IMMERSIVELAUNCHERCONTROL@@W4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x18028F4C0 (-OnControlUIReady@CImmersiveLauncherApps@@UEAAXW4IMMERSIVELAUNCHERCONTROL@@W4IMMERSIVELAUNCHERSC.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_IsVisible@CImmersiveLauncherApps@@AEBA_NXZ @ 0x180293E68 (-_IsVisible@CImmersiveLauncherApps@@AEBA_NXZ.c)
 *     ?_TriggerHeaderControlsCrossfadeAnimation@CImmersiveLauncherApps@@AEAAXAEBUVIEW@@@Z @ 0x180295660 (-_TriggerHeaderControlsCrossfadeAnimation@CImmersiveLauncherApps@@AEAAXAEBUVIEW@@@Z.c)
 *     ?_TriggerHeaderControlsEntranceAnimation@CImmersiveLauncherApps@@AEAAXAEBUVIEW@@@Z @ 0x18029576C (-_TriggerHeaderControlsEntranceAnimation@CImmersiveLauncherApps@@AEAAXAEBUVIEW@@@Z.c)
 */

void __fastcall CImmersiveLauncherApps::_TriggerPendingHeaderControlsAnimation(CImmersiveLauncherApps *this)
{
  __int64 v2; // rsi
  int v3; // eax
  _BYTE v4[96]; // [rsp+20h] [rbp-78h] BYREF

  if ( *((_DWORD *)this + 203) )
  {
    if ( CImmersiveLauncherApps::_IsVisible(this) )
    {
      v2 = *((_QWORD *)this + 75);
      if ( v2 )
      {
        if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)v2 + 48LL))(*((_QWORD *)this + 75), v4) >= 0 )
        {
          v3 = *((_DWORD *)this + 203);
          if ( v3 == 2 )
          {
            CImmersiveLauncherApps::_TriggerHeaderControlsCrossfadeAnimation(
              (struct DirectUI::Element **)this,
              (const struct VIEW *)v4);
          }
          else if ( v3 == 1 )
          {
            CImmersiveLauncherApps::_TriggerHeaderControlsEntranceAnimation(this, (const struct VIEW *)v4);
          }
        }
      }
    }
  }
  *((_DWORD *)this + 203) = 0;
}
