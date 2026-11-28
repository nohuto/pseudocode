/*
 * XREFs of ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z @ 0x1804B3CB8
 * Callers:
 *     ?OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z @ 0x1804B2FB8 (-OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     SHGetSetSettings @ 0x18009C810 (SHGetSetSettings.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 *     sub_1804ADE10 @ 0x1804ADE10 (sub_1804ADE10.c)
 *     ?_UpdateDesktopIconsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z @ 0x1804B3D88 (-_UpdateDesktopIconsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CDesktopIconPropSheetPage::_OnInitDesktopOptionsUI(CDesktopIconPropSheetPage *this, HWND a2)
{
  __int64 v4; // r9
  int BOOLWithREGSAM; // eax
  UINT v6; // r8d
  HWND DlgItem; // rax
  struct $D321FDA48A4D82B6F6ABB6499405B63E v9; // [rsp+30h] [rbp-28h] BYREF
  UINT v10; // [rsp+60h] [rbp+8h] BYREF

  memset(&v9, 0, sizeof(v9));
  SHGetSetSettings(&v9, 0x200000u, 0);
  *((_DWORD *)this + 1322) = (unsigned __int8)(*((_BYTE *)&v9 + 28) & 2) >> 1;
  CDesktopIconPropSheetPage::_UpdateDesktopIconsUI(this, a2);
  if ( sub_1804ADE10() )
  {
    BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                       HKEY_CURRENT_USER,
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes",
                       L"ThemeChangesDesktopIcons",
                       v4,
                       &v10);
    v6 = v10;
    if ( BOOLWithREGSAM < 0 )
      v6 = 1;
    CheckDlgButton(a2, 30072, v6);
  }
  else
  {
    DlgItem = GetDlgItem(a2, 30072);
    ShowWindow(DlgItem, 0);
  }
  return 0LL;
}
