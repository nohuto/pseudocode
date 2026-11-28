/*
 * XREFs of ?_ApplyLayout@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x18036ED0C
 * Callers:
 *     ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x180253A68 (-_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 *     ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180368CB0 (-AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?LoadAboutBitmaps@@YAHPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x18036E928 (-LoadAboutBitmaps@@YAHPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 *     ?_MoveChildren@@YAXPEAUHWND__@@HH@Z @ 0x18036EDD0 (-_MoveChildren@@YAXPEAUHWND__@@HH@Z.c)
 */

void __fastcall _ApplyLayout(HWND hWnd, struct ABOUT_PARAMS *a2)
{
  int v4; // r14d
  int v5; // ebp
  int v6; // ebx
  tagRECT v7; // [rsp+20h] [rbp-48h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF

  if ( LoadAboutBitmaps(hWnd, a2) )
  {
    v4 = *((_DWORD *)a2 + 13);
    v5 = *((_DWORD *)a2 + 12);
    Rect = 0LL;
    v6 = 0;
    v7 = 0LL;
    GetWindowRect(hWnd, &Rect);
    GetClientRect(hWnd, &v7);
    if ( v5 > v7.right )
      v6 = v5 - v7.right;
    _MoveChildren(hWnd, v6 - *((_DWORD *)a2 + 14), v4 - *((_DWORD *)a2 + 15));
    *((_DWORD *)a2 + 14) = v6;
    *((_DWORD *)a2 + 15) = v4;
  }
}
