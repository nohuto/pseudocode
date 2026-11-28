/*
 * XREFs of ?_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z @ 0x1800FF03C
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800FF288 (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ?_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z @ 0x180100B74 (-_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z.c)
 *     SHExtTextOutW @ 0x180101E9C (SHExtTextOutW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 */

void __fastcall CAutoComplete::_DropDownDrawItem(CAutoComplete *this, struct tagDRAWITEMSTRUCT *a2)
{
  HDC hDC; // rbx
  UINT v5; // r14d
  HWND hwndItem; // rcx
  __int16 WindowLongW; // ax
  UINT TextAlign; // esi
  int v9; // ebp
  void *v10; // rdx
  COLORREF SysColor; // eax
  COLORREF v12; // eax
  int v13; // eax
  __int64 v14; // rdi
  int v15; // r14d
  RECT rcItem; // [rsp+40h] [rbp-10A8h] BYREF
  tagSIZE sz; // [rsp+50h] [rbp-1098h] BYREF
  WCHAR pszStr1[4]; // [rsp+58h] [rbp-1090h] BYREF
  WCHAR String[2088]; // [rsp+60h] [rbp-1088h] BYREF

  if ( a2->itemID != -1 )
  {
    hDC = a2->hDC;
    v5 = a2->itemState & 1;
    hwndItem = a2->hwndItem;
    rcItem = a2->rcItem;
    WindowLongW = GetWindowLongW(hwndItem, -20);
    TextAlign = 0;
    v9 = WindowLongW & 0x2000;
    if ( (WindowLongW & 0x2000) != 0 )
    {
      TextAlign = GetTextAlign(hDC);
      SetTextAlign(hDC, TextAlign | 0x100);
    }
    v10 = (void *)*((_QWORD *)this + 142);
    if ( v10 )
      SelectObject(hDC, v10);
    SysColor = GetSysColor(v5 != 0 ? 13 : 5);
    SetBkColor(hDC, SysColor);
    v12 = GetSysColor(v5 != 0 ? 14 : 8);
    SetTextColor(hDC, v12);
    CAutoComplete::_GetItem(this, a2->itemID, String, 2084, 1);
    v13 = lstrlenW(String);
    v14 = v13;
    GetTextExtentPointW(hDC, String, v13, &sz);
    v15 = (rcItem.top + rcItem.bottom) / 2 - sz.cy / 2;
    if ( (int)v14 > 4 && !StrCmpNICW(&pszStr1[v14], L".url", 4) )
      LODWORD(v14) = v14 - 4;
    SHExtTextOutW(hDC, 5, v15, 6u, &rcItem, String, v14);
    if ( v9 )
      SetTextAlign(hDC, TextAlign);
  }
}
