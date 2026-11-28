/*
 * XREFs of WPP_SF_DDDDd @ 0x1401BAF34
 * Callers:
 *     RssRefreshLinkState @ 0x140265424 (RssRefreshLinkState.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_DDDDd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_5cedaece91603d6ea2ff43036110d5e2_Traceguids);
}
