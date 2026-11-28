/*
 * XREFs of ?_SetLauncherControlsVisibilityForView@CImmersiveLauncherApps@@AEAAXPEBUVIEW@@W4LAUNCHER_VISIBILITY_SETTINGS@@@Z @ 0x180295244
 * Callers:
 *     ?_HideLauncherControlsForCurrentView@CImmersiveLauncherApps@@AEAAXXZ @ 0x180292FB4 (-_HideLauncherControlsForCurrentView@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?_SetLauncherControlsVisibilityForCurrentView@CImmersiveLauncherApps@@AEAAXXZ @ 0x1802951B4 (-_SetLauncherControlsVisibilityForCurrentView@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?_SetLauncherControlsVisibilityForViewGUID@CImmersiveLauncherApps@@AEAAXU_GUID@@W4LAUNCHER_VISIBILITY_SETTINGS@@@Z @ 0x1802953E0 (-_SetLauncherControlsVisibilityForViewGUID@CImmersiveLauncherApps@@AEAAXU_GUID@@W4LAUNCHER_VISIB.c)
 *     ?_SetupHeaderControlsAnimation@CImmersiveLauncherApps@@AEAAXPEBUVIEW@@AEBU2@@Z @ 0x180295470 (-_SetupHeaderControlsAnimation@CImmersiveLauncherApps@@AEAAXPEBUVIEW@@AEBU2@@Z.c)
 * Callees:
 *     ?_ShowGrid@CImmersiveLauncherApps@@AEAAJ_N@Z @ 0x18029555C (-_ShowGrid@CImmersiveLauncherApps@@AEAAJ_N@Z.c)
 *     ?DUI_SetAnimatingElementVisible@@YAXPEAVElement@DirectUI@@_N@Z @ 0x18054731C (-DUI_SetAnimatingElementVisible@@YAXPEAVElement@DirectUI@@_N@Z.c)
 */

void __fastcall CImmersiveLauncherApps::_SetLauncherControlsVisibilityForView(__int64 a1, _QWORD *a2, char a3)
{
  unsigned __int64 i; // rdi
  DirectUI::Element *v7; // rcx
  bool v8; // bp
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax

  *(_BYTE *)(a1 + 824) = a3 & 1;
  for ( i = 0LL; i < 7; ++i )
  {
    v7 = *(DirectUI::Element **)(a1 + 16 * (i + 26));
    if ( (v7 || *(_QWORD *)(a1 + 8 * i + 544) && i == 3) && ((a3 & 2) == 0 || (_DWORD)i != 3) )
    {
      v8 = *(_BYTE *)(a1 + 824) && *((_DWORD *)a2 + i + 14);
      if ( i == 3 )
      {
        CImmersiveLauncherApps::_ShowGrid((CImmersiveLauncherApps *)a1, v8);
      }
      else
      {
        if ( i == 2 || i - 5 <= 1 )
          DirectUI::Element::SetLayoutPos(v7, *((_DWORD *)a2 + i + 14) != 0 ? -1 : -3);
        if ( !(_DWORD)i )
          DUI_SetAnimatingElementVisible(*(struct DirectUI::Element **)(a1 + 16 * (i + 26)), v8);
      }
    }
  }
  v9 = *(_QWORD *)&VIEW_GUID_START.Data1;
  v10 = *(_QWORD *)VIEW_GUID_START.Data4;
  v11 = *a2 - *(_QWORD *)&VIEW_GUID_START.Data1;
  if ( *a2 == *(_QWORD *)&VIEW_GUID_START.Data1 )
    v11 = a2[1] - *(_QWORD *)VIEW_GUID_START.Data4;
  if ( !v11 )
  {
    DUI_SetAnimatingElementVisible(*(struct DirectUI::Element **)(a1 + 240), *(_BYTE *)(a1 + 824));
    DUI_SetAnimatingElementVisible(*(struct DirectUI::Element **)(a1 + 256), *(_BYTE *)(a1 + 824));
    DUI_SetAnimatingElementVisible(*(struct DirectUI::Element **)(a1 + 272), *(_BYTE *)(a1 + 824));
    v10 = *(_QWORD *)VIEW_GUID_START.Data4;
    v9 = *(_QWORD *)&VIEW_GUID_START.Data1;
  }
  v12 = *a2 - v9;
  if ( *a2 == v9 )
    v12 = a2[1] - v10;
  if ( v12 )
  {
    DUI_SetAnimatingElementVisible(*(struct DirectUI::Element **)(a1 + 336), *(_BYTE *)(a1 + 824));
    DUI_SetAnimatingElementVisible(*(struct DirectUI::Element **)(a1 + 304), *(_BYTE *)(a1 + 824));
    DUI_SetAnimatingElementVisible(*(struct DirectUI::Element **)(a1 + 320), *(_BYTE *)(a1 + 824));
  }
}
