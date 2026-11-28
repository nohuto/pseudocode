/*
 * XREFs of ?_ChangeFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180320FC0
 * Callers:
 *     ?_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z @ 0x180321850 (-_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800A5DE8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_EnableApply@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180321400 (-_EnableApply@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z @ 0x180321D74 (-_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z.c)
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
    CFolderCustomize::_EnableApply(v6, a2);
}
