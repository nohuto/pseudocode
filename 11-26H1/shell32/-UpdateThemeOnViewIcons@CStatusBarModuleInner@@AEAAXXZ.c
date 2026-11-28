/*
 * XREFs of ?UpdateThemeOnViewIcons@CStatusBarModuleInner@@AEAAXXZ @ 0x180244D90
 * Callers:
 *     ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18017AFC0 (-OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1801B3CFC (-_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x18003FEA8 (-IsHighContrast@@YAHXZ.c)
 *     ?SetThemedViewIcon@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x180243570 (-SetThemedViewIcon@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z.c)
 */

void __fastcall CStatusBarModuleInner::UpdateThemeOnViewIcons(CStatusBarModuleInner *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rdi
  unsigned __int16 v4; // ax
  struct DirectUI::Element *v5; // rbx
  CStatusBarModuleInner *v6; // rcx
  CStatusBarModuleInner *v7; // rcx
  unsigned __int16 v8; // r8
  CStatusBarModuleInner *v9; // rcx
  CStatusBarModuleInner *v10; // rcx
  DWORD SysColor; // eax

  v2 = StrToID(L"ViewMode_Details");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = StrToID(L"ViewMode_LargeIcons");
  v5 = DirectUI::Element::FindDescendent(this, v4);
  if ( !(unsigned __int8)ShouldAppsUseDarkMode() || (unsigned int)IsHighContrast() )
  {
    if ( (unsigned int)IsHighContrast() )
    {
      if ( (unsigned int)IsHighContrast()
        && (SysColor = GetSysColor(5),
            v10 = (CStatusBarModuleInner *)(BYTE2(SysColor)
                                          + 5 * BYTE1(SysColor)
                                          + 2 * (unsigned int)(unsigned __int8)SysColor),
            (unsigned int)v10 > 0x400) )
      {
        CStatusBarModuleInner::SetThemedViewIcon(v10, Descendent, 0xC9E2u);
        v8 = -13850;
      }
      else
      {
        CStatusBarModuleInner::SetThemedViewIcon(v10, Descendent, 0xC9E3u);
        v8 = -13849;
      }
    }
    else
    {
      CStatusBarModuleInner::SetThemedViewIcon(v9, Descendent, 0xC9E0u);
      v8 = -13852;
    }
  }
  else
  {
    CStatusBarModuleInner::SetThemedViewIcon(v6, Descendent, 0xC9E1u);
    v8 = -13851;
  }
  CStatusBarModuleInner::SetThemedViewIcon(v7, v5, v8);
}
