/*
 * XREFs of MiFreeLargePageCharges
 * Callers:
 *     MiFinishLargePageFree
 *     MiFreeContiguousLargePageRun
 *     MiFreeContiguousPages
 *     MiFreeLargeProcessPagesToCache
 *     MiFreeSmallPageFromMdl
 * Callees:
 *     MiReleaseNonPagedResources
 *     MiReleaseNonPagedResourcesNotExposed
 */

void __fastcall MiFreeLargePageCharges(__int64 a1, unsigned __int64 a2, char a3)
{
  if ( a2 )
  {
    if ( (a3 & 0x20) != 0 )
    {
      MiReleaseNonPagedResourcesNotExposed(a1, a2);
    }
    else
    {
      MiReleaseNonPagedResources(a1, a2);
    }
  }
}
