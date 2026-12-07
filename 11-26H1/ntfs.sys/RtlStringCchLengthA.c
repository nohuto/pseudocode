/*
 * XREFs of RtlStringCchLengthA
 * Callers:
 *     NtfsGetDiskProperties
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCchLengthA(STRSAFE_PCNZCH psz, size_t cchMax, size_t *pcchLength)
{
  if ( !psz || cchMax > 0x7FFFFFFF )
  {
    return STATUS_INVALID_PARAMETER;
  }
  for ( ; cchMax; --cchMax )
  {
    if ( !*psz )
    {
      break;
    }
    ++psz;
  }
  return cchMax == 0 ? 0xC000000D : 0;
}
