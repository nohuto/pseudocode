/*
 * XREFs of ?_EnableTypeToSearchHook@CImmersiveLauncherApps@@AEAAX_N@Z @ 0x180292C18
 * Callers:
 *     ?OnHidden@CImmersiveLauncherApps@@UEAAJH@Z @ 0x18028F5B0 (-OnHidden@CImmersiveLauncherApps@@UEAAJH@Z.c)
 *     ?OnHiding@CImmersiveLauncherApps@@UEAAJXZ @ 0x18028F690 (-OnHiding@CImmersiveLauncherApps@@UEAAJXZ.c)
 *     ?OnHostEvent@CImmersiveLauncherApps@@QEAAXPEAUEvent@DirectUI@@@Z @ 0x18028F760 (-OnHostEvent@CImmersiveLauncherApps@@QEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnListenedPropertyChanged@CImmersiveLauncherApps@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18028FDE0 (-OnListenedPropertyChanged@CImmersiveLauncherApps@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3.c)
 *     ?OnMessage@CImmersiveLauncherApps@@UEAAJI_K_J@Z @ 0x180290230 (-OnMessage@CImmersiveLauncherApps@@UEAAJI_K_J@Z.c)
 *     ?OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x1802903B0 (-OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z.c)
 *     ?OnShown@CImmersiveLauncherApps@@UEAAJH@Z @ 0x1802909A0 (-OnShown@CImmersiveLauncherApps@@UEAAJH@Z.c)
 *     ?OnViewChanged@CImmersiveLauncherApps@@UEAAXPEBUVIEW@@0@Z @ 0x180290A00 (-OnViewChanged@CImmersiveLauncherApps@@UEAAXPEBUVIEW@@0@Z.c)
 *     ?Reset@CImmersiveLauncherApps@@UEAAJXZ @ 0x180291020 (-Reset@CImmersiveLauncherApps@@UEAAJXZ.c)
 *     ?SuppressTypeToSearchHook@CImmersiveLauncherApps@@QEAAXXZ @ 0x180291D44 (-SuppressTypeToSearchHook@CImmersiveLauncherApps@@QEAAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_IsCurrentView@CImmersiveLauncherApps@@AEBA_NAEBU_GUID@@@Z @ 0x180293C4C (-_IsCurrentView@CImmersiveLauncherApps@@AEBA_NAEBU_GUID@@@Z.c)
 */

void __fastcall CImmersiveLauncherApps::_EnableTypeToSearchHook(CImmersiveLauncherApps *this, char a2)
{
  __int64 v2; // rsi
  HWND HWND; // rbx
  bool v5; // bl
  __int64 v6; // rdx
  char v7; // si
  bool v8; // al

  v2 = *((_QWORD *)this + 214);
  if ( v2 )
  {
    if ( a2 )
    {
      HWND = DirectUI::NativeHWNDHost::GetHWND(this);
      v5 = HWND == GetForegroundWindow();
      v7 = 1;
      v8 = CImmersiveLauncherApps::_IsCurrentView(this, &VIEW_GUID_START)
        || *((_BYTE *)this + 1732) && CImmersiveLauncherApps::_IsCurrentView(this, &VIEW_GUID_ALLAPPS);
      if ( !v5 || !v8 )
        v7 = 0;
      LOBYTE(v6) = v7;
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 214) + 224LL))(*((_QWORD *)this + 214), v6);
    }
    else
    {
      *((_BYTE *)this + 1738) = 0;
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 224LL))(v2, 0LL);
    }
  }
}
