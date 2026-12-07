/*
 * XREFs of KsepSdbBootRelease
 * Callers:
 *     KseShimDatabaseBootInitialize
 *     KseShimDatabaseBootRelease
 * Callees:
 *     KsepPoolFreePaged
 *     SdbReleaseDatabase
 */

void __fastcall KsepSdbBootRelease(__int64 *a1)
{
  __int64 v2; // rcx
  void *v3; // rcx

  v2 = *a1;
  if ( v2 )
  {
    SdbReleaseDatabase(v2);
    *a1 = 0LL;
  }
  v3 = (void *)a1[1];
  if ( v3 )
  {
    KsepPoolFreePaged(v3);
    a1[1] = 0LL;
  }
}
