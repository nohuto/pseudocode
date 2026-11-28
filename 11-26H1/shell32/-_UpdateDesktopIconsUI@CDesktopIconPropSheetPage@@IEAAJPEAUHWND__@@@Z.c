/*
 * XREFs of ?_UpdateDesktopIconsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z @ 0x1804F96B0
 * Callers:
 *     ?OnSettingChange@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_J@Z @ 0x1804F8A4C (-OnSettingChange@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_J@Z.c)
 *     ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z @ 0x1804F95A0 (-_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopIconPropSheetPage::_UpdateDesktopIconsUI(CDesktopIconPropSheetPage *this, HWND a2)
{
  unsigned int i; // ebp
  BOOL v5; // ebx
  HWND DlgItem; // rax

  for ( i = 0; i < 6; ++i )
  {
    CheckDlgButton(a2, dword_180626840[8 * i], *((_DWORD *)this + 6 * *((int *)this + 1322) + (int)i + 1323) == 0);
    v5 = *((_DWORD *)this + (int)i + 1335) == 0;
    DlgItem = GetDlgItem(a2, dword_180626840[8 * i]);
    EnableWindow(DlgItem, v5);
  }
  return 0LL;
}
