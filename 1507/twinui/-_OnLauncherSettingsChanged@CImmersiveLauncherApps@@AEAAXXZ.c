/*
 * XREFs of ?_OnLauncherSettingsChanged@CImmersiveLauncherApps@@AEAAXXZ @ 0x180294140
 * Callers:
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 *     ?OnMessage@CImmersiveLauncherApps@@EEAAJI_K_JPEA_J@Z @ 0x18028FE60 (-OnMessage@CImmersiveLauncherApps@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ?s_GetDesktopFirst@CLauncherStartSettings@@SA_NXZ @ 0x18012481C (-s_GetDesktopFirst@CLauncherStartSettings@@SA_NXZ.c)
 *     ?s_GetEnableGlobalSearchInApps@CLauncherStartSettings@@SA_NXZ @ 0x18027F1A8 (-s_GetEnableGlobalSearchInApps@CLauncherStartSettings@@SA_NXZ.c)
 *     ??$element_cast@VTouchSelect@DirectUI@@@@YAPEAVTouchSelect@DirectUI@@PEAVElement@1@@Z @ 0x18028CBE8 (--$element_cast@VTouchSelect@DirectUI@@@@YAPEAVTouchSelect@DirectUI@@PEAVElement@1@@Z.c)
 */

void __fastcall CImmersiveLauncherApps::_OnLauncherSettingsChanged(CImmersiveLauncherApps *this)
{
  char DesktopFirst; // di
  DirectUI::TouchSelect *v3; // rax

  *((_BYTE *)this + 1732) = CLauncherStartSettings::s_GetEnableGlobalSearchInApps();
  DesktopFirst = CLauncherStartSettings::s_GetDesktopFirst();
  if ( DesktopFirst )
  {
    if ( !*((_BYTE *)this + 1734) )
    {
      v3 = (DirectUI::TouchSelect *)element_cast<DirectUI::TouchSelect>(*((_QWORD *)this + 48));
      if ( v3 )
        DirectUI::TouchSelect::SetSelectionIndex(v3, 3);
    }
  }
  *((_BYTE *)this + 1734) = DesktopFirst;
}
