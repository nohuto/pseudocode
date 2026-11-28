/*
 * XREFs of ?_PathGuessNextBestArgs@@YAPEAGPEBG@Z @ 0x1800B5D30
 * Callers:
 *     ?_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z @ 0x1800B5C58 (-_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall _PathGuessNextBestArgs(LPCWSTR pszPath)
{
  LPCWSTR v2; // rbx
  int IsValidCharW; // eax
  __int64 v4; // rcx

  v2 = 0LL;
  IsValidCharW = 1;
  do
  {
    v4 = *pszPath;
    if ( !(_WORD)v4 )
      break;
    switch ( (unsigned __int16)v4 )
    {
      case ' ':
        if ( !v2 )
          v2 = pszPath;
        break;
      case '\\':
        if ( PathIsUNCW(pszPath) )
          goto LABEL_19;
        IsValidCharW = 1;
        v2 = 0LL;
        break;
      case '"':
      case '%':
LABEL_19:
        IsValidCharW = 0;
        break;
      default:
        IsValidCharW = PathIsValidCharW(v4, 484LL);
        break;
    }
    ++pszPath;
  }
  while ( IsValidCharW );
  if ( !v2 )
    return (unsigned __int16 *)((unsigned __int64)pszPath & -(__int64)(IsValidCharW != 0));
  while ( *v2 == 32 )
    ++v2;
  return (unsigned __int16 *)v2;
}
