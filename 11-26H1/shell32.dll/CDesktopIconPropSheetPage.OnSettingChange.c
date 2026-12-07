/*
 * XREFs of ?OnSettingChange@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_J@Z
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_UpdateDesktopIconsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z
 *     __security_check_cookie
 */

void __fastcall CDesktopIconPropSheetPage::OnSettingChange(CDesktopIconPropSheetPage *this, HWND a2, LPCWSTR pszStr1)
{
  BOOL v5; // ecx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v6; // [rsp+20h] [rbp-38h] BYREF

  if ( pszStr1 && !StrCmpICW(pszStr1, L"ShellState") )
  {
    memset(&v6, 0, sizeof(v6));
    SHGetSetSettings(&v6, 0x200000u, 0);
    v5 = __CFSHR__(*((_DWORD *)&v6 + 7), 2);
    if ( v5 != (*((_DWORD *)this + 1322) != 0) )
    {
      *((_DWORD *)this + 1322) = v5;
      CDesktopIconPropSheetPage::_UpdateDesktopIconsUI(this, a2);
    }
  }
}
