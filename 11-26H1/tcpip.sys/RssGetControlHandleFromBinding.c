/*
 * XREFs of RssGetControlHandleFromBinding
 * Callers:
 *     RssRefreshPortPresence
 *     RssUpdateAdapter
 * Callees:
 *     <none>
 */

char __fastcall RssGetControlHandleFromBinding(__int64 a1, _QWORD *a2, int *a3)
{
  int v6; // eax

  if ( a1 )
  {
    if ( ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 40)) )
    {
      if ( a2 )
      {
        *a2 = *(_QWORD *)(a1 + 32);
      }
      v6 = 0;
LABEL_6:
      *a3 = v6;
      return 1;
    }
    if ( ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 24)) )
    {
      if ( a2 )
      {
        *a2 = *(_QWORD *)(a1 + 16);
      }
      v6 = 1;
      goto LABEL_6;
    }
  }
  return 0;
}
