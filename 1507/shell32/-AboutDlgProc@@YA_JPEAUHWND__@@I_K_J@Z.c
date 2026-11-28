/*
 * XREFs of ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18029FA60
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHighContrastOn@@YAHXZ @ 0x18029FC54 (-IsHighContrastOn@@YAHXZ.c)
 *     ?LoadAboutBitmaps@@YAHPEAUABOUT_PARAMS@@@Z @ 0x18029FE78 (-LoadAboutBitmaps@@YAHPEAUABOUT_PARAMS@@@Z.c)
 *     ?PaintAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x18029FEDC (-PaintAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 *     ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x1802A0104 (-_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 */

__int64 __fastcall AboutDlgProc(HWND hWnd, int a2, int a3, LONG_PTR a4)
{
  __int64 v5; // rsi
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v10; // rbp
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  HWND DlgItem; // rax
  int v17; // edx
  HMODULE LibraryW; // rbx
  void *v19; // rcx

  v5 = 1LL;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  v10 = WindowLongPtrW;
  v11 = a2 - 2;
  if ( !v11 )
  {
    if ( WindowLongPtrW )
    {
      v19 = *(void **)(WindowLongPtrW + 24);
      if ( v19 )
      {
        DeleteObject(v19);
        *(_QWORD *)(v10 + 24) = 0LL;
      }
    }
    return v5;
  }
  v12 = v11 - 13;
  if ( !v12 )
  {
    if ( (unsigned int)LoadAboutBitmaps((struct ABOUT_PARAMS *)WindowLongPtrW) )
      PaintAboutDlg(hWnd, (struct ABOUT_PARAMS *)v10);
    return v5;
  }
  v13 = v12 - 63;
  if ( !v13 )
  {
    if ( a3 == 13586 && ((*(_DWORD *)(a4 + 16) + 4) & 0xFFFFFFFD) == 0 )
    {
      LibraryW = LoadLibraryW(L"msftedit.dll");
      if ( LibraryW )
      {
        DialogBoxParamW(g_hinst, (LPCWSTR)0x3815, hWnd, LicenseDlgProc, 0LL);
        FreeLibrary(LibraryW);
      }
      return v5;
    }
    return 0LL;
  }
  v14 = v13 - 194;
  if ( !v14 )
  {
    SetWindowLongPtrW(hWnd, 16, a4);
    _InitAboutDlg(hWnd, (struct ABOUT_PARAMS *)a4);
    return 0LL;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    EndDialog(hWnd, 1LL);
    return v5;
  }
  if ( v15 != 521 )
    return 0LL;
  if ( (unsigned int)IsHighContrastOn() )
  {
    DlgItem = GetDlgItem(hWnd, 13095);
    v17 = 0;
  }
  else
  {
    DlgItem = GetDlgItem(hWnd, 13095);
    v17 = 1;
  }
  ShowWindow(DlgItem, v17);
  return v5;
}
