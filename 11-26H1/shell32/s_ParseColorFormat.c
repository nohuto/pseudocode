/*
 * XREFs of s_ParseColorFormat @ 0x18058E8F8
 * Callers:
 *     ?GetColorFromString@@YAJPEBGPEAK@Z @ 0x180394310 (-GetColorFromString@@YAJPEBGPEAK@Z.c)
 * Callees:
 *     _o__wcstoui64_0 @ 0x1802ABA60 (_o__wcstoui64_0.c)
 *     GetNamedColor @ 0x18058E850 (GetNamedColor.c)
 */

__int64 __fastcall s_ParseColorFormat(LPCWCH lpString1, int a2, unsigned int *a3)
{
  __int64 v6; // rax
  size_t v7; // rax
  __int64 v8; // rax
  int v9; // r8d

  if ( ((a2 - 8) & 0xFFFFFFFC) != 0 || a2 == 9 )
    return GetNamedColor(lpString1, a2, a3);
  if ( *lpString1 != 35 )
  {
    if ( *lpString1 == 48 && lpString1[1] == 120 )
    {
      v6 = 2LL;
      goto LABEL_8;
    }
    return GetNamedColor(lpString1, a2, a3);
  }
  v6 = 1LL;
LABEL_8:
  v7 = wcsspn(&lpString1[v6], L"0123456789ABCDEFabcdef");
  if ( (v7 != 6 || a2 != 8) && (v7 != 8 || (unsigned int)(a2 - 10) > 1) )
    return GetNamedColor(lpString1, a2, a3);
  v8 = o__wcstoui64_0();
  if ( &lpString1[a2 - 1] || v8 == -1 )
    return GetNamedColor(lpString1, a2, a3);
  v9 = BYTE1(v8) << 8;
  if ( a2 == 11 )
    *a3 = (unsigned __int8)v8 | v9 | ((BYTE2(v8) | 0xFFFFFF00) << 16);
  else
    *a3 = v9 | BYTE2(v8) | (((unsigned int)v8 | 0xFFFFFF00) << 16);
  return 0LL;
}
