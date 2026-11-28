/*
 * XREFs of CharLowerW @ 0x1800172A0
 * Callers:
 *     ?BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180015540 (-BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?CanonParts@@YAXPEAU_UrlParts@@@Z @ 0x18006304C (-CanonParts@@YAXPEAU_UrlParts@@@Z.c)
 * Callees:
 *     CharLowerBuffW @ 0x180017AA0 (CharLowerBuffW.c)
 *     LCMapStringW @ 0x18001A820 (LCMapStringW.c)
 */

LPWSTR __stdcall CharLowerW(LPWSTR lpsz)
{
  __int64 v2; // rax
  WCHAR *v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = lpsz;
  if ( !lpsz )
    return 0LL;
  if ( ((unsigned __int64)lpsz & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( lpsz[v2] );
    CharLowerBuffW(lpsz, v2 + 1);
  }
  else
  {
    LCMapStringW(0x400u, 0x100u, (LPCWSTR)&v3, 1, (LPWSTR)&v3, 1);
  }
  return v3;
}
