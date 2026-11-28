/*
 * XREFs of ?_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z @ 0x18019875C
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800C226C (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ?_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z @ 0x180198A10 (-_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 */

void __fastcall CAutoComplete::_DropDownDrawItem(CAutoComplete *this, struct tagDRAWITEMSTRUCT *a2)
{
  HDC hDC; // rdi
  HWND hwndItem; // rcx
  __int16 WindowLongW; // ax
  UINT TextAlign; // r12d
  int v8; // r13d
  void *v9; // rdx
  int v10; // r14d
  unsigned __int8 v11; // bl
  COLORREF v12; // edx
  UINT itemID; // edx
  int v14; // eax
  __int64 c; // rbx
  int v16; // esi
  DWORD Layout; // eax
  COLORREF SysColor; // eax
  tagSIZE sz; // [rsp+40h] [rbp-C0h] BYREF
  RECT rect; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszStr1[4]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR String[2088]; // [rsp+60h] [rbp-A0h] BYREF

  if ( a2->itemID != -1 )
  {
    hDC = a2->hDC;
    hwndItem = a2->hwndItem;
    rect = a2->rcItem;
    WindowLongW = GetWindowLongW(hwndItem, -20);
    TextAlign = 0;
    v8 = WindowLongW & 0x2000;
    if ( (WindowLongW & 0x2000) != 0 )
    {
      TextAlign = GetTextAlign(hDC);
      SetTextAlign(hDC, TextAlign | 0x100);
    }
    v9 = (void *)*((_QWORD *)this + 143);
    if ( v9 )
      SelectObject(hDC, v9);
    v10 = 5;
    v11 = a2->itemState & 1;
    if ( *((_BYTE *)this + 1449) )
    {
      SetBkColor(hDC, *((_DWORD *)this + v11 + 363));
      v12 = *((_DWORD *)this + v11 + 365);
    }
    else
    {
      SysColor = GetSysColor((8 * v11) | 5);
      SetBkColor(hDC, SysColor);
      v12 = GetSysColor(v11 != 0 ? 14 : 8);
    }
    SetTextColor(hDC, v12);
    itemID = a2->itemID;
    sz = 0LL;
    CAutoComplete::_GetItem(this, itemID, String, 2084, 1);
    v14 = lstrlenW(String);
    c = v14;
    GetTextExtentPointW(hDC, String, v14, &sz);
    v16 = (rect.top + rect.bottom) / 2 - sz.cy / 2;
    if ( (int)c > 4 && !StrCmpNICW(&pszStr1[c], L".url", 4) )
      LODWORD(c) = c - 4;
    if ( (_DWORD)c )
    {
      Layout = GetLayout(hDC);
      if ( Layout != -1 && (Layout & 1) != 0 )
        v10 = 4;
    }
    ExtTextOutW(hDC, v10, v16, 6u, &rect, String, c, 0LL);
    if ( v8 )
      SetTextAlign(hDC, TextAlign);
  }
}
