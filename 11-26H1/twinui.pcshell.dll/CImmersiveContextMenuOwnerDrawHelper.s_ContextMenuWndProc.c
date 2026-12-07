/*
 * XREFs of ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 *     s_HitTestContextMenu
 *     s_OnDrawItem
 *     s_OnMeasureItem
 */

__int64 __fastcall CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(
        HWND hwnd,
        int a2,
        ImmersiveContextMenuHelper *a3,
        __int64 a4,
        bool *a5)
{
  bool v5; // bl
  LONG WindowLongW; // eax
  UINT v10; // ecx
  __int64 result; // rax
  bool v12; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  v12 = 0;
  switch ( a2 )
  {
    case 43:
      v5 = (int)s_OnDrawItem(hwnd, a4) >= 0;
      break;
    case 44:
      WindowLongW = GetWindowLongW(hwnd, -20);
      v5 = (int)s_OnMeasureItem(hwnd, a4, (WindowLongW & 0x400000) != 0) >= 0;
      break;
    case 279:
      ImmersiveContextMenuHelper::HandleMergedMenus(a3, hwnd, (HWND)a3);
      break;
    case 517:
      LODWORD(a5) = (unsigned __int16)a4;
      HIDWORD(a5) = WORD1(a4);
      s_HitTestContextMenu((__int64)hwnd, (POINT)a5, &v12);
      v5 = v12;
      break;
  }
  v10 = dword_1809322D4;
  if ( !dword_1809322D4 )
  {
    v10 = RegisterWindowMessageW(L"TileContextMenuWindowMessage");
    dword_1809322D4 = v10;
  }
  result = v5;
  if ( a2 == v10 )
  {
    return 1LL;
  }
  return result;
}
