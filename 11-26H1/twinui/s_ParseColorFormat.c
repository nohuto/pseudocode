/*
 * XREFs of s_ParseColorFormat @ 0x1803BD23C
 * Callers:
 *     ?LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@MEAAXXZ @ 0x18039CC60 (-LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@MEAAXXZ.c)
 * Callees:
 *     _o__wcstoui64_0 @ 0x180106F78 (_o__wcstoui64_0.c)
 *     wcsspn_0 @ 0x18010D7A9 (wcsspn_0.c)
 *     GetNamedColor @ 0x1803BD17C (GetNamedColor.c)
 */

__int64 __fastcall s_ParseColorFormat(LPCWCH lpString1, int a2, unsigned int *a3)
{
  __int64 v6; // rax
  size_t v7; // rax
  unsigned int v8; // esi
  __int64 v9; // rax
  int v10; // r8d

  if ( ((a2 - 8) & 0xFFFFFFFC) != 0 || a2 == 9 )
    return (unsigned int)GetNamedColor(lpString1, a2, a3);
  if ( *lpString1 != 35 )
  {
    if ( *lpString1 == 48 && lpString1[1] == 120 )
    {
      v6 = 2LL;
      goto LABEL_8;
    }
    return (unsigned int)GetNamedColor(lpString1, a2, a3);
  }
  v6 = 1LL;
LABEL_8:
  v7 = wcsspn_0((const wchar_t *)&lpString1[v6], L"0123456789ABCDEFabcdef");
  if ( (v7 != 6 || a2 != 8) && (v7 != 8 || (unsigned int)(a2 - 10) > 1) )
    return (unsigned int)GetNamedColor(lpString1, a2, a3);
  v8 = 0;
  v9 = o__wcstoui64_0();
  if ( &lpString1[a2 - 1] || v9 == -1 )
    return (unsigned int)GetNamedColor(lpString1, a2, a3);
  v10 = BYTE1(v9) << 8;
  if ( a2 == 11 )
    *a3 = (unsigned __int8)v9 | v10 | ((BYTE2(v9) | 0xFFFFFF00) << 16);
  else
    *a3 = v10 | BYTE2(v9) | (((unsigned int)v9 | 0xFFFFFF00) << 16);
  return v8;
}
