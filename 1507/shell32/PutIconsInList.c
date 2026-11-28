/*
 * XREFs of PutIconsInList @ 0x1801EC33C
 * Callers:
 *     InitPickIconDlg @ 0x1801EBD70 (InitPickIconDlg.c)
 *     PickIconDlgProc @ 0x1801EBF90 (PickIconDlgProc.c)
 *     PutIconsInList @ 0x1801EC33C (PutIconsInList.c)
 * Callees:
 *     ExtractIconExW @ 0x1800A9520 (ExtractIconExW.c)
 *     StringCchCopyW @ 0x1800AAA78 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GetDefaultIconImageName @ 0x1801EBBD8 (GetDefaultIconImageName.c)
 *     IconFileExists @ 0x1801EBC9C (IconFileExists.c)
 *     PutIconsInList @ 0x1801EC33C (PutIconsInList.c)
 */

int __fastcall PutIconsInList(__int64 a1)
{
  HWND v1; // rbx
  __int64 v2; // rdi
  const WCHAR *v3; // rsi
  int result; // eax
  HCURSOR CursorW; // rax
  HLOCAL v6; // rax
  UINT Icon; // ebp
  HINSTANCE v8; // rcx
  HCURSOR v9; // rax
  HCURSOR v10; // rbp
  HLOCAL v11; // rcx
  __int64 v12; // rbp
  WPARAM v13; // rax
  int v14; // edi
  HMODULE LibraryW; // rsi
  HWND DlgItem; // rax
  LANGID LangId[4]; // [rsp+28h] [rbp-40h]
  int v18; // [rsp+30h] [rbp-38h]
  HCURSOR hCursor; // [rsp+38h] [rbp-30h]
  HCURSOR hCursora; // [rsp+38h] [rbp-30h]
  HLOCAL hMem; // [rsp+48h] [rbp-20h] BYREF

  v1 = *(HWND *)(a1 + 32);
  v2 = a1;
  SendDlgItemMessageW(v1, 12297, 0x184u, 0LL, 0LL);
  GetDlgItemTextW(v1, 12290, (LPWSTR)(v2 + 44), 260);
  v3 = (const WCHAR *)(v2 + 564);
  StringCchCopyW((STRSAFE_LPWSTR)(v2 + 564), 0x104uLL, (STRSAFE_LPCWSTR)(v2 + 44));
  result = IconFileExists(v2);
  if ( !result )
  {
    if ( !*(_DWORD *)(v2 + 40) )
      return result;
    *(_DWORD *)(v2 + 40) = 0;
    GetDefaultIconImageName((STRSAFE_LPWSTR)(v2 + 564));
  }
  StringCchCopyW((STRSAFE_LPWSTR)(v2 + 44), 0x104uLL, (STRSAFE_LPCWSTR)(v2 + 564));
  SetDlgItemTextW(v1, 12290, (LPCWSTR)(v2 + 44));
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  hCursor = SetCursor(CursorW);
  v6 = LocalAlloc(0x40u, 0xFA0uLL);
  hMem = v6;
  if ( v6 )
    Icon = ExtractIconExW((LPCWSTR)(v2 + 564), 0, (HICON *)v6, 0LL, 0x1F4u);
  else
    Icon = 0;
  v18 = Icon;
  SetCursor(hCursor);
  if ( !Icon )
  {
    v8 = g_hinst;
    *(_QWORD *)LangId = v2 + 564;
    if ( !*(_DWORD *)(v2 + 40) )
      return ShellMessageBoxW(g_hinst, v1, (LPCWSTR)0x2212, 0LL, 0x30u, *(_QWORD *)LangId);
    *(_DWORD *)(v2 + 40) = 0;
    ShellMessageBoxW(v8, v1, (LPCWSTR)0x2211, 0LL, 0x30u, *(_QWORD *)LangId);
    GetDefaultIconImageName((STRSAFE_LPWSTR)(v2 + 44));
    SetDlgItemTextW(v1, 12290, (LPCWSTR)(v2 + 44));
    PutIconsInList(v2);
  }
  v9 = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  hCursora = SetCursor(v9);
  v10 = hCursora;
  SendDlgItemMessageW(v1, 12297, 0xBu, 0LL, 0LL);
  v11 = hMem;
  if ( hMem )
  {
    v12 = 0LL;
    if ( v18 > 0 )
    {
      do
        SendDlgItemMessageW(v1, 12297, 0x180u, 0LL, *((_QWORD *)hMem + v12++));
      while ( v12 < v18 );
      v2 = a1;
      v11 = hMem;
      v3 = (const WCHAR *)(a1 + 564);
    }
    LocalFree(v11);
    v10 = hCursora;
  }
  v13 = *(int *)(v2 + 28);
  if ( (v13 & 0x80000000) != 0LL )
  {
    LibraryW = LoadLibraryW(v3);
    if ( !LibraryW )
    {
LABEL_21:
      SendDlgItemMessageW(v1, 12297, 0x186u, 0LL, 0LL);
      goto LABEL_22;
    }
    HIDWORD(hMem) = -*(_DWORD *)(v2 + 28);
    LODWORD(hMem) = 0;
    EnumResourceNamesExW(LibraryW, (LPCWSTR)0xE, (ENUMRESNAMEPROCW)IconEnumProc, (LONG_PTR)&hMem, 3u, 0);
    v14 = SendDlgItemMessageW(v1, 12297, 0x186u, (int)hMem, 0LL);
    FreeLibrary(LibraryW);
  }
  else
  {
    v14 = SendDlgItemMessageW(v1, 12297, 0x186u, v13, 0LL);
  }
  if ( v14 == -1 )
    goto LABEL_21;
LABEL_22:
  SendDlgItemMessageW(v1, 12297, 0xBu, 1uLL, 0LL);
  DlgItem = GetDlgItem(v1, 12297);
  InvalidateRect(DlgItem, 0LL, 1);
  return (unsigned int)SetCursor(v10);
}
