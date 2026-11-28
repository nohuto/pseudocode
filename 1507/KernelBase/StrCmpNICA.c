/*
 * XREFs of StrCmpNICA @ 0x180054C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall StrCmpNICA(LPCSTR pszStr1, LPCSTR pszStr2, int nChar)
{
  int v4; // r9d
  int v5; // ecx

  if ( !nChar )
    return 0;
  do
  {
    v4 = *pszStr1++;
    if ( (unsigned int)(v4 - 65) <= 0x19 )
      v4 += 32;
    v5 = *pszStr2++;
    if ( (unsigned int)(v5 - 65) <= 0x19 )
      v5 += 32;
    --nChar;
  }
  while ( nChar && v4 && v4 == v5 );
  return v4 - v5;
}
