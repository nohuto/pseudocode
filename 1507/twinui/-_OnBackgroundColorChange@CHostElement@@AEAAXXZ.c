/*
 * XREFs of ?_OnBackgroundColorChange@CHostElement@@AEAAXXZ @ 0x18029C018
 * Callers:
 *     ?OnThemeChanged@CHostElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x18029BC60 (-OnThemeChanged@CHostElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z.c)
 *     ?WndProc@CHostElement@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x18029BCD0 (-WndProc@CHostElement@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?GetMode@LauncherContrastMode@@YA?AW4MODE@1@XZ @ 0x18057AE40 (-GetMode@LauncherContrastMode@@YA-AW4MODE@1@XZ.c)
 */

void __fastcall CHostElement::_OnBackgroundColorChange(CHostElement *this)
{
  enum MODE Mode; // eax
  _BYTE v3[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+28h] [rbp-30h]
  enum MODE v5; // [rsp+40h] [rbp-18h]

  v4 = BackgroundColorChangeEventType;
  Mode = LauncherContrastMode::GetMode(this);
  v5 = Mode;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Launcher_BackgroundColorChange, Mode);
  DirectUI::Element::BroadcastEvent(this, (struct DirectUI::Event *)v3);
}
