/*
 * XREFs of StringLengthWorkerW_1
 * Callers:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringLengthWorkerW_1(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  size_t v3; // r9
  HRESULT result; // eax

  v3 = cchMax;
  do
  {
    if ( !*psz )
    {
      break;
    }
    ++psz;
    --cchMax;
  }
  while ( cchMax );
  result = cchMax == 0 ? 0x80070057 : 0;
  if ( pcchLength )
  {
    if ( cchMax )
    {
      *pcchLength = v3 - cchMax;
    }
    else
    {
      *pcchLength = 0LL;
    }
  }
  return result;
}
