/*
 * XREFs of PutIconsInList
 * Callers:
 *     InitPickIconDlg
 *     PickIconDlgProc
 *     PutIconsInList
 * Callees:
 *     __security_check_cookie
 *     _ShellMessageBoxTextScaled
 *     GetDefaultIconImageName
 *     IconFileExists
 *     PutIconsInList
 *     StringCchCopyW
 */

HCURSOR __fastcall PutIconsInList(__int64 a1)
{
  HWND v1; // rbx
  HCURSOR result; // rax
  HCURSOR CursorW; // rax
  HCURSOR v5; // r12
  HICON *v6; // rax
  HICON *v7; // r15
  signed int Icon; // ebp
  __int64 v9; // rcx
  __int64 v10; // r9
  HCURSOR v11; // rax
  HCURSOR v12; // r12
  __int64 i; // r14
  int v14; // edi
  HMODULE LibraryW; // rax
  HMODULE v16; // rsi
  int v17; // ecx
  HWND DlgItem; // rax
  LPARAM lParam; // [rsp+20h] [rbp-48h]
  __int64 LangId; // [rsp+28h] [rbp-40h]
  LONG_PTR v21; // [rsp+30h] [rbp-38h] BYREF

  v1 = *(HWND *)(a1 + 32);
  SendDlgItemMessageW(v1, 12297, 0x184u, 0LL, 0LL);
  GetDlgItemTextW(v1, 12290, (LPWSTR)(a1 + 44), 260);
  StringCchCopyW((STRSAFE_LPWSTR)(a1 + 564), 0x104uLL, (STRSAFE_LPCWSTR)(a1 + 44));
  result = (HCURSOR)IconFileExists(a1);
  if ( !(_DWORD)result )
  {
    if ( !*(_DWORD *)(a1 + 40) )
    {
      return result;
    }
    *(_DWORD *)(a1 + 40) = 0;
    GetDefaultIconImageName((STRSAFE_LPWSTR)(a1 + 564));
  }
  StringCchCopyW((STRSAFE_LPWSTR)(a1 + 44), 0x104uLL, (STRSAFE_LPCWSTR)(a1 + 564));
  SetDlgItemTextW(v1, 12290, (LPCWSTR)(a1 + 44));
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v5 = SetCursor(CursorW);
  v6 = (HICON *)LocalAlloc(0x40u, 0xFA0uLL);
  v7 = v6;
  if ( v6 )
  {
    Icon = ExtractIconExW((LPCWSTR)(a1 + 564), 0, v6, 0LL, 0x1F4u);
  }
  else
  {
    Icon = 0;
  }
  SetCursor(v5);
  if ( !Icon )
  {
    LangId = a1 + 564;
    if ( !*(_DWORD *)(a1 + 40) )
    {
      return (HCURSOR)ShellMessageBoxTextScaled(v9, v1, (const WCHAR *)0x2212, v10, lParam, LangId);
    }
    *(_DWORD *)(a1 + 40) = 0;
    ShellMessageBoxTextScaled(v9, v1, (const WCHAR *)0x2211, v10, lParam, LangId);
    GetDefaultIconImageName((STRSAFE_LPWSTR)(a1 + 44));
    SetDlgItemTextW(v1, 12290, (LPCWSTR)(a1 + 44));
    PutIconsInList(a1);
  }
  v11 = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v12 = SetCursor(v11);
  SendDlgItemMessageW(v1, 12297, 0xBu, 0LL, 0LL);
  if ( v7 )
  {
    for ( i = 0LL; (int)i < Icon; i = (unsigned int)(i + 1) )
    {
      SendDlgItemMessageW(v1, 12297, 0x180u, 0LL, (LPARAM)v7[i]);
    }
    LocalFree(v7);
  }
  if ( *(int *)(a1 + 28) < 0 )
  {
    LibraryW = LoadLibraryW((LPCWSTR)(a1 + 564));
    v16 = LibraryW;
    if ( !LibraryW )
    {
LABEL_20:
      SendDlgItemMessageW(v1, 12297, 0x186u, 0LL, 0LL);
      goto LABEL_21;
    }
    v17 = -*(_DWORD *)(a1 + 28);
    LODWORD(v21) = 0;
    HIDWORD(v21) = v17;
    EnumResourceNamesExW(LibraryW, (LPCWSTR)0xE, IconEnumProc, (LONG_PTR)&v21, 3u, 0);
    v14 = SendDlgItemMessageW(v1, 12297, 0x186u, (int)v21, 0LL);
    FreeLibrary(v16);
  }
  else
  {
    v14 = SendDlgItemMessageW(v1, 12297, 0x186u, *(int *)(a1 + 28), 0LL);
  }
  if ( v14 == -1 )
  {
    goto LABEL_20;
  }
LABEL_21:
  SendDlgItemMessageW(v1, 12297, 0xBu, 1uLL, 0LL);
  DlgItem = GetDlgItem(v1, 12297);
  InvalidateRect(DlgItem, 0LL, 1);
  return SetCursor(v12);
}
