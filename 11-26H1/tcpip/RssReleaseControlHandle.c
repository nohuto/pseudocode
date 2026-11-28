/*
 * XREFs of RssReleaseControlHandle @ 0x14012FC24
 * Callers:
 *     RssRefreshPortPresence @ 0x140262CA8 (RssRefreshPortPresence.c)
 *     RssRefreshLinkState @ 0x140265424 (RssRefreshLinkState.c)
 *     RssUpdateAdapter @ 0x14028998C (RssUpdateAdapter.c)
 * Callees:
 *     <none>
 */

void __fastcall RssReleaseControlHandle(__int64 a1, int a2)
{
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v2; // rcx

  if ( a2 )
    v2 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 24);
  else
    v2 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 40);
  ExReleaseRundownProtectionCacheAware(v2);
}
