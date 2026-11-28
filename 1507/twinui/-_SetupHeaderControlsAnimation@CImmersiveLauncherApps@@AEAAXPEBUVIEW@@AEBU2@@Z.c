/*
 * XREFs of ?_SetupHeaderControlsAnimation@CImmersiveLauncherApps@@AEAAXPEBUVIEW@@AEBU2@@Z @ 0x180295470
 * Callers:
 *     ?OnViewChanging@CImmersiveLauncherApps@@UEAAJPEBUVIEW@@0@Z @ 0x180290BA0 (-OnViewChanging@CImmersiveLauncherApps@@UEAAJPEBUVIEW@@0@Z.c)
 * Callees:
 *     ?Get@ViewChangeAnimation@@YAX_NAEBUVIEW@@1PEAW4HeaderControls@1@PEAW4GridContent@1@@Z @ 0x180280980 (-Get@ViewChangeAnimation@@YAX_NAEBUVIEW@@1PEAW4HeaderControls@1@PEAW4GridContent@1@@Z.c)
 *     ?_InScenario@CImmersiveLauncherApps@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x1802930F4 (-_InScenario@CImmersiveLauncherApps@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 *     ?_IsVisible@CImmersiveLauncherApps@@AEBA_NXZ @ 0x180293E68 (-_IsVisible@CImmersiveLauncherApps@@AEBA_NXZ.c)
 *     ?_SetLauncherControlsVisibilityForView@CImmersiveLauncherApps@@AEAAXPEBUVIEW@@W4LAUNCHER_VISIBILITY_SETTINGS@@@Z @ 0x180295244 (-_SetLauncherControlsVisibilityForView@CImmersiveLauncherApps@@AEAAXPEBUVIEW@@W4LAUNCHER_VISIBIL.c)
 */

void __fastcall CImmersiveLauncherApps::_SetupHeaderControlsAnimation(
        CImmersiveLauncherApps *this,
        const struct VIEW *a2,
        const struct VIEW *a3)
{
  ViewChangeAnimation *v6; // rcx
  char IsVisible; // al
  _DWORD *v8; // rbx
  char v9; // r8
  __int64 v10; // rax

  if ( a2 )
  {
    if ( CImmersiveLauncherApps::_InScenario((__int64)this, 1u) )
      IsVisible = *((_BYTE *)this + 809);
    else
      IsVisible = CImmersiveLauncherApps::_IsVisible(this);
    v8 = (_DWORD *)((char *)this + 812);
    LOBYTE(v6) = IsVisible;
    ViewChangeAnimation::Get(v6, a2, a3, (CImmersiveLauncherApps *)((char *)this + 812), 0LL);
    if ( *((_DWORD *)this + 203) == 1 )
      goto LABEL_6;
    if ( *v8 == 2 )
    {
      if ( CImmersiveLauncherApps::_InScenario((__int64)this, 1u)
        && !*((_BYTE *)this + 809)
        && *((_DWORD *)a3 + 16) == 1 )
      {
        v10 = *(_QWORD *)a3 - *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1;
        if ( *(_QWORD *)a3 == *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1 )
          v10 = *((_QWORD *)a3 + 1) - *(_QWORD *)VIEW_GUID_ALLAPPS.Data4;
        if ( v10 )
        {
LABEL_6:
          v9 = 2;
LABEL_18:
          CImmersiveLauncherApps::_SetLauncherControlsVisibilityForView((__int64)this, a3, v9);
        }
      }
    }
    else if ( !*v8 && *((_BYTE *)this + 824) )
    {
      v9 = 3;
      goto LABEL_18;
    }
  }
}
