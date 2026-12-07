/*
 * XREFs of PfpAvailablePagesForPrefetch
 * Callers:
 *     PfpPrefetchDirectoryStream
 *     PfpPrefetchFilesTrickle
 *     PfpPrefetchPrivatePages
 *     PfpVolumePrefetchMetadata
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall PfpAvailablePagesForPrefetch(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // r9
  __int64 v3; // r8

  v2 = 0LL;
  v3 = 0LL;
  do
  {
    v2 += a1[v3 + 5];
    v3 = (unsigned int)(v3 + 1);
  }
  while ( (unsigned int)v3 <= a2 );
  return (unsigned __int64)(v2 + *a1 + a1[1]) >= 0x80;
}
