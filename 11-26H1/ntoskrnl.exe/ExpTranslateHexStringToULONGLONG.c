/*
 * XREFs of ExpTranslateHexStringToULONGLONG
 * Callers:
 *     ExpParseSignatureName
 * Callees:
 *     towlower
 */

__int64 __fastcall ExpTranslateHexStringToULONGLONG(__int64 a1, __int64 *a2)
{
  __int64 v2; // rsi
  unsigned int v4; // edi
  __int64 v6; // rbx
  wint_t v7; // ax
  __int64 v8; // rbx

  v2 = -1LL;
  v4 = 0;
  do
  {
    ++v2;
  }
  while ( *(_WORD *)(a1 + 2 * v2) );
  if ( (unsigned int)v2 > 0x10 )
  {
    return 3221225485LL;
  }
  v6 = 0LL;
  while ( v4 < (unsigned int)v2 )
  {
    v7 = towlower(*(_WORD *)(a1 + 2LL * v4));
    if ( (unsigned __int16)(v7 - 48) > 9u )
    {
      if ( (unsigned __int16)(v7 - 97) > 5u )
      {
        return 3221225485LL;
      }
      v8 = 16 * v6 - 87;
    }
    else
    {
      v8 = 16 * v6 - 48;
    }
    v6 = v7 + v8;
    ++v4;
  }
  *a2 = v6;
  return 0LL;
}
