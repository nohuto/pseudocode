/*
 * XREFs of ?_SwitchToAppsView@CLauncherPager@@AEAAJXZ @ 0x18029F2F8
 * Callers:
 *     ?_OnManipulationCompleted@CLauncherPager@@AEAAJXZ @ 0x18029EE24 (-_OnManipulationCompleted@CLauncherPager@@AEAAJXZ.c)
 *     ?_OnManipulationDelta@CLauncherPager@@AEAAJ_NMMMMM@Z @ 0x18029EF8C (-_OnManipulationDelta@CLauncherPager@@AEAAJ_NMMMMM@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$HNew@USwitchLauncherAppsViewEvent@@@DirectUI@@YAPEAUSwitchLauncherAppsViewEvent@@XZ @ 0x18029DD38 (--$HNew@USwitchLauncherAppsViewEvent@@@DirectUI@@YAPEAUSwitchLauncherAppsViewEvent@@XZ.c)
 */

__int64 __fastcall CLauncherPager::_SwitchToAppsView(CLauncherPager *this)
{
  unsigned int v2; // esi
  struct _GUID *v3; // rbp
  DirectUI::Element *v4; // rcx
  DirectUI::Element *Root; // rax

  v2 = 0;
  v3 = (struct _GUID *)DirectUI::HNew<SwitchLauncherAppsViewEvent>();
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 80LL))(*((_QWORD *)this + 6), 0LL);
    *((_BYTE *)this + 179) = 1;
    *(_DWORD *)&v3[3].Data2 = 0;
    v3[2] = VIEW_GUID_ALLAPPS;
    v4 = (DirectUI::Element *)*((_QWORD *)this + 8);
    *((_BYTE *)this + 177) = 1;
    Root = DirectUI::Element::GetRoot(v4);
    DirectUI::Element::FireEvent(Root, (struct DirectUI::Event *)v3, 1, 0);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
