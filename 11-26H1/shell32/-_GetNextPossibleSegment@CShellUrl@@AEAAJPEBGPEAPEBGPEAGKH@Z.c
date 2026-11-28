/*
 * XREFs of ?_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z @ 0x18046BAF0
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800990F8 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180062A90 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 */

__int64 __fastcall CShellUrl::_GetNextPossibleSegment(
        CShellUrl *this,
        WCHAR *a2,
        const unsigned __int16 **a3,
        unsigned __int16 *a4,
        unsigned int a5,
        int a6)
{
  WCHAR *v9; // rbx
  PWSTR v10; // rax
  const unsigned __int16 *v11; // rax
  const unsigned __int16 *v13; // rax
  PWSTR v14; // rax
  const unsigned __int16 *v15; // rsi
  WCHAR pszPath[2088]; // [rsp+20h] [rbp-1088h] BYREF

  if ( PathIsUNCW(a2) )
  {
    v9 = a2 + 2;
    if ( a6 )
    {
      v10 = StrChrW(a2 + 2, 0x5Cu);
      if ( v10 )
        v9 = v10 + 1;
    }
  }
  else
  {
    v9 = a2;
  }
  if ( *a3 )
  {
    v11 = StrRChrW(v9, *a3, 0x20u);
    *a3 = v11;
    if ( !v11 )
    {
      *a4 = 0;
      return 1LL;
    }
  }
  else
  {
    v13 = StrChrW(v9, 0x5Cu);
    *a3 = v13;
    if ( !v13 )
      *a3 = StrChrW(v9, 0x2Fu);
    v14 = StrChrW(v9, 0x23u);
    v15 = v14;
    if ( v14 && (!*a3 || v14 < *a3) )
    {
      StringCchCopyNW(pszPath, 0x824uLL, v9, (int)(v14 - v9 + 1));
      if ( PathIsContentTypeW(pszPath, L"text/html") )
        *a3 = v15;
    }
    v11 = *a3;
    if ( !*a3 )
    {
      v11 = &v9[lstrlenW(v9)];
      *a3 = v11;
    }
  }
  StringCchCopyNW(a4, 0x105uLL, a2, (int)(v11 - a2 + 1));
  return 0LL;
}
