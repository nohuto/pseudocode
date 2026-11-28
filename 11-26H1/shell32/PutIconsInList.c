/*
 * XREFs of PutIconsInList @ 0x1802BAAA0
 * Callers:
 *     PickIconDlgProc @ 0x180174560 (PickIconDlgProc.c)
 *     InitPickIconDlg @ 0x1802BA73C (InitPickIconDlg.c)
 *     PutIconsInList @ 0x1802BAAA0 (PutIconsInList.c)
 * Callees:
 *     StringCchCopyW @ 0x180097230 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     GetDefaultIconImageName @ 0x1802BA5A0 (GetDefaultIconImageName.c)
 *     IconFileExists @ 0x1802BA660 (IconFileExists.c)
 *     PutIconsInList @ 0x1802BAAA0 (PutIconsInList.c)
 *     _ShellMessageBoxTextScaled @ 0x1802BAE4C (_ShellMessageBoxTextScaled.c)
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
  HCURSOR v10; // rax
  HCURSOR v11; // r12
  __int64 i; // r14
  int v13; // edi
  HMODULE LibraryW; // rax
  HMODULE v15; // rsi
  int v16; // ecx
  HWND DlgItem; // rax
  LONG_PTR v18; // [rsp+30h] [rbp-38h] BYREF

  v1 = *(HWND *)(a1 + 32);
  SendDlgItemMessageW(v1, 12297, 0x184u, 0LL, 0LL);
  GetDlgItemTextW(v1, 12290, (LPWSTR)(a1 + 44), 260);
  StringCchCopyW((STRSAFE_LPWSTR)(a1 + 564), 0x104uLL, (STRSAFE_LPCWSTR)(a1 + 44));
  result = (HCURSOR)IconFileExists(a1);
  if ( !(_DWORD)result )
  {
    if ( !*(_DWORD *)(a1 + 40) )
      return result;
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
    Icon = ExtractIconExW((LPCWSTR)(a1 + 564), 0, v6, 0LL, 0x1F4u);
  else
    Icon = 0;
  SetCursor(v5);
  if ( !Icon )
  {
    if ( !*(_DWORD *)(a1 + 40) )
      return (HCURSOR)ShellMessageBoxTextScaled(v9, v1, 8722LL);
    *(_DWORD *)(a1 + 40) = 0;
    ShellMessageBoxTextScaled(v9, v1, 8721LL);
    GetDefaultIconImageName((STRSAFE_LPWSTR)(a1 + 44));
    SetDlgItemTextW(v1, 12290, (LPCWSTR)(a1 + 44));
    PutIconsInList(a1);
  }
  v10 = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v11 = SetCursor(v10);
  SendDlgItemMessageW(v1, 12297, 0xBu, 0LL, 0LL);
  if ( v7 )
  {
    for ( i = 0LL; (int)i < Icon; i = (unsigned int)(i + 1) )
      SendDlgItemMessageW(v1, 12297, 0x180u, 0LL, (LPARAM)v7[i]);
    LocalFree(v7);
  }
  if ( *(int *)(a1 + 28) < 0 )
  {
    LibraryW = LoadLibraryW((LPCWSTR)(a1 + 564));
    v15 = LibraryW;
    if ( !LibraryW )
    {
LABEL_20:
      SendDlgItemMessageW(v1, 12297, 0x186u, 0LL, 0LL);
      goto LABEL_21;
    }
    v16 = -*(_DWORD *)(a1 + 28);
    LODWORD(v18) = 0;
    HIDWORD(v18) = v16;
    EnumResourceNamesExW(LibraryW, (LPCWSTR)0xE, (ENUMRESNAMEPROCW)IconEnumProc, (LONG_PTR)&v18, 3u, 0);
    v13 = SendDlgItemMessageW(v1, 12297, 0x186u, (int)v18, 0LL);
    FreeLibrary(v15);
  }
  else
  {
    v13 = SendDlgItemMessageW(v1, 12297, 0x186u, *(int *)(a1 + 28), 0LL);
  }
  if ( v13 == -1 )
    goto LABEL_20;
LABEL_21:
  SendDlgItemMessageW(v1, 12297, 0xBu, 1uLL, 0LL);
  DlgItem = GetDlgItem(v1, 12297);
  InvalidateRect(DlgItem, 0LL, 1);
  return SetCursor(v11);
}
