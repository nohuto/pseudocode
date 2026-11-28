/*
 * XREFs of RtlStringCchLengthA @ 0x140031E44
 * Callers:
 *     NtfsGetDiskProperties @ 0x1401D731C (NtfsGetDiskProperties.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCchLengthA(STRSAFE_PCNZCH psz, size_t cchMax, size_t *pcchLength)
{
  if ( !psz || cchMax > 0x7FFFFFFF )
    return -1073741811;
  for ( ; cchMax; --cchMax )
  {
    if ( !*psz )
      break;
    ++psz;
  }
  return cchMax == 0 ? 0xC000000D : 0;
}
