/*
 * XREFs of ?s_SliderTimerProc@CLauncherPersonalizeUI@@CAXPEAUHWND__@@I_KK@Z @ 0x180459680
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostColorEvent@CLauncherPersonalizeUI@@AEAAJKK@Z @ 0x1804581E0 (-_PostColorEvent@CLauncherPersonalizeUI@@AEAAJKK@Z.c)
 */

void __fastcall CLauncherPersonalizeUI::s_SliderTimerProc(HWND a1)
{
  CLauncherPersonalizeUI *v1; // rcx
  CLauncherPersonalizeUI *v2; // rcx
  int v3; // r8d
  int v4; // edx

  v1 = CLauncherPersonalizeUI::_s_pInstance;
  if ( CLauncherPersonalizeUI::_s_pInstance )
  {
    *((_BYTE *)CLauncherPersonalizeUI::_s_pInstance + 47) = 1;
    KillTimer(*((HWND *)v1 + 4), 1uLL);
    v2 = CLauncherPersonalizeUI::_s_pInstance;
    v3 = *((_DWORD *)CLauncherPersonalizeUI::_s_pInstance + 139);
    v4 = *((_DWORD *)CLauncherPersonalizeUI::_s_pInstance + 138);
    *((_BYTE *)CLauncherPersonalizeUI::_s_pInstance + 55) = 1;
    CLauncherPersonalizeUI::_PostColorEvent(v2, v4, v3);
  }
}
