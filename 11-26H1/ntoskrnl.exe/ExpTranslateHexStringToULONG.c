/*
 * XREFs of ExpTranslateHexStringToULONG
 * Callers:
 *     ExpParseSignatureName
 * Callees:
 *     towlower
 */

__int64 __fastcall ExpTranslateHexStringToULONG(__int64 a1, GUID *a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdi
  unsigned int v6; // ebx
  wint_t v7; // ax
  int v8; // ebx

  v2 = -1LL;
  v4 = 0LL;
  do
  {
    ++v2;
  }
  while ( *(_WORD *)(a1 + 2 * v2) );
  if ( (unsigned int)v2 > 8 )
  {
    return 3221225485LL;
  }
  v6 = 0;
  while ( (unsigned int)v4 < (unsigned int)v2 )
  {
    v7 = towlower(*(_WORD *)(a1 + 2 * v4));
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
    v4 = (unsigned int)(v4 + 1);
  }
  a2->Data1 = v6;
  return 0LL;
}
