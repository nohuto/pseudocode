/*
 * XREFs of StrSpnW @ 0x180099E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall StrSpnW(PCWSTR psz, PCWSTR pszSet)
{
  PCWSTR v2; // rax
  WCHAR i; // r8
  PCWSTR v4; // r10
  WCHAR v5; // r9

  v2 = psz;
  if ( psz && pszSet )
  {
    for ( i = *psz; i; i = *v2 )
    {
      v4 = pszSet;
      if ( *pszSet != i )
      {
        v5 = *pszSet;
        while ( v5 )
        {
          v5 = *++v4;
          if ( *v4 == i )
            goto LABEL_8;
        }
        return v2 - psz;
      }
LABEL_8:
      ++v2;
    }
  }
  return v2 - psz;
}
