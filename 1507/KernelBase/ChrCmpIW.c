/*
 * XREFs of ChrCmpIW @ 0x180059E10
 * Callers:
 *     StrRChrIW @ 0x180001800 (StrRChrIW.c)
 *     StrRStrIW @ 0x180059D50 (StrRStrIW.c)
 *     StrChrNIW @ 0x180099A10 (StrChrNIW.c)
 * Callees:
 *     StrCmpIW @ 0x180059E50 (StrCmpIW.c)
 */

BOOL __stdcall ChrCmpIW(WCHAR w1, WCHAR w2)
{
  WCHAR psz2; // [rsp+30h] [rbp+8h] BYREF
  __int16 v4; // [rsp+32h] [rbp+Ah]
  WCHAR psz1; // [rsp+40h] [rbp+18h] BYREF
  __int16 v6; // [rsp+42h] [rbp+1Ah]

  psz1 = w1;
  psz2 = w2;
  v6 = 0;
  v4 = 0;
  return StrCmpIW(&psz1, &psz2);
}
