/*
 * XREFs of ?_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x180321F90
 * Callers:
 *     ?_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z @ 0x180321D74 (-_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x180235448 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderCustomize::_RestoreSpecialFolder(CFolderCustomize *this, HWND a2)
{
  const ITEMIDLIST *v4; // rcx
  unsigned int v5; // edi
  unsigned int i; // ebx
  HICON IconW; // rax
  __m128i si128; // [rsp+20h] [rbp-258h]
  int v10; // [rsp+30h] [rbp-248h]
  int v11; // [rsp+34h] [rbp-244h]
  WCHAR pszPath[264]; // [rsp+40h] [rbp-238h] BYREF

  v10 = 14;
  v4 = (const ITEMIDLIST *)*((_QWORD *)this + 3);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v11 = 111;
  v5 = 0;
  if ( SHGetPathFromIDListW(v4, pszPath) )
  {
    for ( i = 0; ; ++i )
    {
      v5 = 0;
      if ( i >= 3 )
        break;
      if ( (PathComparePaths(si128.m128i_u16[4 * i], pszPath) & 2) != 0 )
      {
        if ( (int)GetShellIconLocationParts(
                    (enum SHSTOCKICONID)si128.m128i_i32[2 * i + 1],
                    (unsigned __int16 *)this + 292,
                    0x104u,
                    (int *)this + 276) >= 0 )
        {
          IconW = ExtractIconW(g_hinst, (LPCWSTR)this + 292, *((_DWORD *)this + 276));
          if ( IconW )
            ReplaceDlgIcon(a2, 14184, (WPARAM)IconW);
        }
        return 1;
      }
    }
  }
  return v5;
}
