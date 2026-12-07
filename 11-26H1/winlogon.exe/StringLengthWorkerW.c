/*
 * XREFs of StringLengthWorkerW
 * Callers:
 *     StringCchLengthW
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringLengthWorkerW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  size_t v3; // r9
  HRESULT result; // eax

  v3 = cchMax;
  while ( *psz )
  {
    ++psz;
    if ( !--cchMax )
    {
      goto LABEL_4;
    }
  }
  result = 0;
  if ( !cchMax )
  {
LABEL_4:
    result = -2147024809;
  }
  if ( pcchLength )
  {
    if ( result < 0 )
    {
      *pcchLength = 0LL;
    }
    else
    {
      *pcchLength = v3 - cchMax;
    }
  }
  return result;
}
