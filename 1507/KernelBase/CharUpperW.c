/*
 * XREFs of CharUpperW @ 0x180017CE0
 * Callers:
 *     sub_180066F5C @ 0x180066F5C (sub_180066F5C.c)
 * Callees:
 *     CharUpperBuffW @ 0x180019090 (CharUpperBuffW.c)
 *     LCMapStringEx @ 0x18001A980 (LCMapStringEx.c)
 */

LPWSTR __stdcall CharUpperW(LPWSTR lpsz)
{
  __int64 v2; // rax
  WCHAR *v3; // [rsp+60h] [rbp+8h] BYREF

  v3 = lpsz;
  if ( !lpsz )
    return 0LL;
  if ( ((unsigned __int64)lpsz & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( lpsz[v2] );
    CharUpperBuffW(lpsz, v2 + 1);
  }
  else
  {
    LCMapStringEx(0LL, 0x200u, (LPCWSTR)&v3, 1, (LPWSTR)&v3, 1, 0LL, 0LL, 0LL);
  }
  return v3;
}
