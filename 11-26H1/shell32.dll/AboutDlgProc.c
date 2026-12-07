/*
 * XREFs of ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GPropSheetAccAnnotation@@QEAAPEAXI@Z
 *     ?_ApplyLayout@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z
 *     ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z
 *     ?_UpdateLineVisibility@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ
 *     ?FreeAboutBitmaps@@YAXPEAUABOUT_PARAMS@@@Z
 *     ?PaintAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z
 */

__int64 __fastcall AboutDlgProc(HWND a1, int a2, int a3, LONG_PTR a4)
{
  __int64 v5; // rbp
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v10; // rdi
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  UINT DpiForWindow; // ebx
  int v18; // eax
  int v19; // r8d
  int v20; // ecx
  int v21; // eax
  HMODULE LibraryW; // rbx
  HWND *v23; // rcx
  PropSheetAccAnnotation *v24; // rcx

  v5 = 1LL;
  WindowLongPtrW = GetWindowLongPtrW(a1, 16);
  v10 = WindowLongPtrW;
  v11 = a2 - 2;
  if ( v11 )
  {
    v12 = v11 - 13;
    if ( v12 )
    {
      v13 = v12 - 63;
      if ( v13 )
      {
        v14 = v13 - 194;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( !v15 )
          {
            EndDialog(a1, 1LL);
            return v5;
          }
          v16 = v15 - 463;
          if ( !v16 )
          {
            DpiForWindow = GetDpiForWindow(a1);
            v18 = MulDiv(*(_DWORD *)(v10 + 56), DpiForWindow, *(_DWORD *)(v10 + 24));
            v19 = *(_DWORD *)(v10 + 24);
            v20 = *(_DWORD *)(v10 + 60);
            *(_DWORD *)(v10 + 56) = v18;
            v21 = MulDiv(v20, DpiForWindow, v19);
            *(_DWORD *)(v10 + 24) = DpiForWindow;
            *(_DWORD *)(v10 + 60) = v21;
            _ApplyLayout(a1, (struct ABOUT_PARAMS *)v10);
            return v5;
          }
          if ( v16 == 58 )
          {
            _UpdateLineVisibility(a1, (struct ABOUT_PARAMS *)WindowLongPtrW);
            return v5;
          }
        }
        else
        {
          SetWindowLongPtrW(a1, 16, a4);
          _InitAboutDlg(a1, (struct ABOUT_PARAMS *)a4);
        }
        return 0LL;
      }
      if ( a3 != 13586 || ((*(_DWORD *)(a4 + 16) + 4) & 0xFFFFFFFD) != 0 )
      {
        return 0LL;
      }
      LibraryW = LoadLibraryW(L"msftedit.dll");
      if ( LibraryW )
      {
        DialogBoxParamW(g_hinst, (LPCWSTR)0x3815, a1, LicenseDlgProc, 0LL);
        FreeLibrary(LibraryW);
      }
    }
    else if ( *(_QWORD *)(WindowLongPtrW + 32) )
    {
      PaintAboutDlg(a1, (HGDIOBJ *)WindowLongPtrW);
    }
  }
  else if ( WindowLongPtrW )
  {
    FreeAboutBitmaps((struct ABOUT_PARAMS *)WindowLongPtrW);
    v23 = *(HWND **)(v10 + 64);
    if ( v23 )
    {
      PropSheetAccAnnotation::ClearAllHwndAccProperties(v23);
      v24 = *(PropSheetAccAnnotation **)(v10 + 64);
      if ( v24 )
      {
        PropSheetAccAnnotation::`scalar deleting destructor'(v24);
      }
      *(_QWORD *)(v10 + 64) = 0LL;
    }
  }
  return v5;
}
