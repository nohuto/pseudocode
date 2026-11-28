/*
 * XREFs of ?PaintAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x18036EA64
 * Callers:
 *     ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180368CB0 (-AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?IsHighContrastOn@@YAHXZ @ 0x180368ECC (-IsHighContrastOn@@YAHXZ.c)
 */

void __fastcall PaintAboutDlg(HWND hWnd, HGDIOBJ *a2)
{
  HDC v4; // rax
  HDC v5; // rsi
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rbx
  HGDIOBJ v8; // rbp
  int v9; // r15d
  int v10; // eax
  int hSrc; // ecx
  int wSrc; // edx
  int hDest; // r8d
  int v14; // r9d
  tagRECT Rect; // [rsp+60h] [rbp-98h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+70h] [rbp-88h] BYREF

  memset_0(&Paint, 0, sizeof(Paint));
  v4 = BeginPaint(hWnd, &Paint);
  v5 = v4;
  if ( v4 )
  {
    CompatibleDC = CreateCompatibleDC(v4);
    hdcSrc = CompatibleDC;
    if ( CompatibleDC )
    {
      v8 = SelectObject(CompatibleDC, a2[4]);
      if ( v8 )
      {
        v9 = 0;
        Rect = 0LL;
        GetClientRect(hWnd, &Rect);
        if ( Rect.right > *((_DWORD *)a2 + 12) )
          v9 = (Rect.right - *((_DWORD *)a2 + 12)) / 2;
        v10 = IsHighContrastOn();
        hSrc = *((_DWORD *)a2 + 11);
        wSrc = *((_DWORD *)a2 + 10);
        hDest = *((_DWORD *)a2 + 13);
        v14 = *((_DWORD *)a2 + 12);
        if ( v10 )
          StretchBlt(v5, v9, 0, v14, hDest, hdcSrc, 0, 0, wSrc, hSrc, 0xCC0020u);
        else
          GdiTransparentBlt(v5, v9, 0, v14, hDest, hdcSrc, 0, 0, wSrc, hSrc, 0xFFFFFFu);
        SelectObject(hdcSrc, v8);
      }
      DeleteDC(hdcSrc);
    }
    EndPaint(hWnd, &Paint);
  }
}
