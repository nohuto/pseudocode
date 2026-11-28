/*
 * XREFs of ?_UpdateDesktopIconsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z @ 0x1804B3D88
 * Callers:
 *     ?OnSettingChange@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_J@Z @ 0x1804B3194 (-OnSettingChange@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_J@Z.c)
 *     ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z @ 0x1804B3CB8 (-_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopIconPropSheetPage::_UpdateDesktopIconsUI(CDesktopIconPropSheetPage *this, HWND a2)
{
  int v2; // ebp
  int *v3; // rsi
  __int64 v4; // r14
  _DWORD *v5; // r15
  BOOL v8; // ebx
  HWND DlgItem; // rax

  v2 = 0;
  v3 = (int *)"}u";
  v4 = 0LL;
  v5 = (_DWORD *)((char *)this + 5340);
  do
  {
    CheckDlgButton(a2, *v3, *((_DWORD *)this + 6 * *((int *)this + 1322) + v4 + 1323) == 0);
    v8 = *v5 == 0;
    DlgItem = GetDlgItem(a2, *v3);
    EnableWindow(DlgItem, v8);
    ++v2;
    ++v5;
    v3 += 8;
    ++v4;
  }
  while ( (unsigned __int64)v2 < 6 );
  return 0LL;
}
