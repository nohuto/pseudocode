/*
 * XREFs of SHGetFileNameFromBrowse @ 0x180318BE0
 * Callers:
 *     GetFileNameFromBrowse @ 0x180318900 (GetFileNameFromBrowse.c)
 *     ?_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z @ 0x180321850 (-_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z @ 0x180316988 (-_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z.c)
 */

__int64 __fastcall SHGetFileNameFromBrowse(
        HWND a1,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        int a8)
{
  WCHAR *v8; // rsi
  WCHAR *v9; // rbx
  WCHAR *v11; // rdi
  WCHAR *i; // rcx
  WCHAR Buffer[16]; // [rsp+40h] [rbp-308h] BYREF
  WCHAR v18[64]; // [rsp+60h] [rbp-2E8h] BYREF
  WCHAR v19[264]; // [rsp+E0h] [rbp-268h] BYREF

  v8 = a5;
  v9 = a6;
  v11 = a7;
  if ( (unsigned __int64)a5 < 0x10000 )
  {
    LoadStringW(g_hinst, (unsigned __int16)a5, Buffer, 10);
    v8 = Buffer;
  }
  if ( (unsigned __int64)a6 < 0x10000 )
  {
    LoadStringW(g_hinst, (unsigned __int16)a6, v19, 260);
    for ( i = v19; *i; ++i )
    {
      if ( *i == 35 )
        *i = 0;
    }
    v9 = v19;
  }
  if ( (unsigned __int64)a7 < 0x10000 )
  {
    LoadStringW(g_hinst, (unsigned __int16)a7, v18, 64);
    v11 = v18;
  }
  return _GetFileNameFromBrowsePszOnly(a1, a2, a3, a4, v8, v9, v11, a8);
}
