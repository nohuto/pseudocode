/*
 * XREFs of MiUnlinkHotAddFlight
 * Callers:
 *     MiHonorExistingHotMemoryFlights
 *     MiPerformMemoryChange
 *     MiReturnAddMemoryResources
 * Callees:
 *     <none>
 */

void __fastcall MiUnlinkHotAddFlight(__int64 *a1)
{
  __int64 *v1; // rdx
  __int64 **v2; // rax

  if ( *a1 )
  {
    --dword_140E2DBA8;
    dword_140E2DBAC -= *((_DWORD *)a1 + 38);
    v1 = (__int64 *)*a1;
    if ( *(__int64 **)(*a1 + 8) != a1 || (v2 = (__int64 **)a1[1], *v2 != a1) )
    {
      __fastfail(3u);
    }
    *v2 = v1;
    v1[1] = (__int64)v2;
    *a1 = 0LL;
  }
}
