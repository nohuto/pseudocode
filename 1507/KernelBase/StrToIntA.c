/*
 * XREFs of StrToIntA @ 0x180067240
 * Callers:
 *     PathParseIconLocationA @ 0x1800AC600 (PathParseIconLocationA.c)
 * Callees:
 *     <none>
 */

int __stdcall StrToIntA(PCSTR pszSrc)
{
  int v1; // edx
  int v2; // r8d
  int v3; // r9d

  if ( !pszSrc )
    return 0;
  v1 = 0;
  v2 = 0;
  if ( *pszSrc != 45 )
    goto LABEL_6;
  v2 = 1;
  while ( 1 )
  {
    ++pszSrc;
LABEL_6:
    v3 = *pszSrc;
    if ( (unsigned int)(v3 - 48) > 9 )
      break;
    v1 = v3 + 2 * (v1 + 4 * (v1 - 6));
  }
  if ( v2 )
    return -v1;
  return v1;
}
