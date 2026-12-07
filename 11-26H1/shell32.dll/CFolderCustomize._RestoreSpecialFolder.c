/*
 * XREFs of ?_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z
 * Callers:
 *     ?_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z
 * Callees:
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z
 *     __security_check_cookie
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
      {
        break;
      }
      if ( (PathComparePaths(si128.m128i_u16[4 * i], (__int64)pszPath) & 2) != 0 )
      {
        if ( (int)GetShellIconLocationParts(
                    si128.m128i_u32[2 * i + 1],
                    (__int64)this + 584,
                    260LL,
                    (__int64)this + 1104) >= 0 )
        {
          IconW = ExtractIconW(g_hinst, (LPCWSTR)this + 292, *((_DWORD *)this + 276));
          if ( IconW )
          {
            ReplaceDlgIcon(a2, 14184, (WPARAM)IconW);
          }
        }
        return 1;
      }
    }
  }
  return v5;
}
