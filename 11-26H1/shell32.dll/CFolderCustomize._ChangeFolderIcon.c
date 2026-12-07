/*
 * XREFs of ?_ChangeFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z
 * Callees:
 *     ?_EnableApply@CFolderCustomize@@AEAAXPEAUHWND__@@@Z
 *     ?_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

void __fastcall CFolderCustomize::_ChangeFolderIcon(CFolderCustomize *this, HWND a2)
{
  const ITEMIDLIST *v4; // rcx
  LPWSTR FileNameW; // rax
  CFolderCustomize *v6; // rcx
  unsigned __int16 v7[264]; // [rsp+30h] [rbp-648h] BYREF
  WCHAR pszPath[264]; // [rsp+240h] [rbp-438h] BYREF
  WCHAR Buffer[264]; // [rsp+450h] [rbp-228h] BYREF

  LoadStringW(g_hinst, 0x4301u, Buffer, 260);
  v4 = (const ITEMIDLIST *)*((_QWORD *)this + 3);
  v7[0] = 0;
  if ( (int)SHGetNameAndFlagsW(v4, 0, pszPath, 0x104u, 0LL) >= 0 )
  {
    FileNameW = PathFindFileNameW(pszPath);
    StringCchPrintfW(v7, 0x104uLL, Buffer, FileNameW);
  }
  if ( (int)CFolderCustomize::_ProcessIconChange(this, v7, a2) >= 0 )
  {
    CFolderCustomize::_EnableApply(v6, a2);
  }
}
