/*
 * XREFs of ?_SizeControls@CBrowseForFolder@@AEAAPEAXPEAUHWND__@@PEAXUtagRECT@@HH@Z @ 0x18032D1A4
 * Callers:
 *     ?_OnSizeDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@KK@Z @ 0x18032CCFC (-_OnSizeDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@KK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

HDWP __fastcall CBrowseForFolder::_SizeControls(
        CBrowseForFolder *this,
        HWND a2,
        HDWP a3,
        struct tagRECT *a4,
        int a5,
        int a6)
{
  HWND v7; // rcx
  UINT i; // edx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  LONG top; // eax
  LONG v17; // r9d
  HDWP v18; // rax
  LONG left; // r9d
  int y; // ecx
  HWND Window; // rax
  HWND v22; // rdi
  int v24; // [rsp+28h] [rbp-38h]
  int cy; // [rsp+30h] [rbp-30h]
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF

  v7 = a2;
  for ( i = 5; ; i = 2 )
  {
    Window = GetWindow(v7, i);
    v22 = Window;
    if ( !Window || !a3 )
      break;
    Rect = 0LL;
    GetWindowRect(Window, &Rect);
    MapWindowPoints(0LL, a2, (LPPOINT)&Rect, 2u);
    v10 = GetDlgCtrlID(v22) - 1;
    if ( !v10 || (v11 = v10 - 1) == 0 )
    {
      y = a6 + Rect.top;
      left = a5 + Rect.left;
      goto LABEL_16;
    }
    v12 = v11 - 14144;
    if ( !v12 )
    {
      a3 = DeferWindowPos(a3, v22, 0LL, Rect.left, Rect.top, Rect.right + a5 - Rect.left, Rect.bottom - Rect.top, 0x14u);
      InvalidateRect(v22, 0LL, 1);
      goto LABEL_18;
    }
    v13 = v12 - 2;
    if ( v13 )
    {
      v14 = v13 - 2;
      if ( !v14 || (v15 = v14 - 2) == 0 )
      {
        left = Rect.left;
        y = a6 + Rect.top;
LABEL_16:
        v18 = DeferWindowPos(a3, v22, 0LL, left, y, 0, 0, 0x15u);
        goto LABEL_17;
      }
      if ( v15 != 1 )
        goto LABEL_18;
      top = Rect.top;
      v17 = Rect.left;
      cy = Rect.bottom - Rect.top;
      v24 = Rect.right + a5 - Rect.left;
    }
    else
    {
      top = Rect.top;
      v17 = Rect.left;
      cy = Rect.bottom - Rect.top;
      v24 = Rect.right + a5 - Rect.left;
    }
    v18 = DeferWindowPos(a3, v22, 0LL, v17, a6 + top, v24, cy, 0x14u);
LABEL_17:
    a3 = v18;
LABEL_18:
    v7 = v22;
  }
  return a3;
}
