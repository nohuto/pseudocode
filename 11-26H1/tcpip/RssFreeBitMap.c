/*
 * XREFs of RssFreeBitMap @ 0x140186194
 * Callers:
 *     RtlFreeCookedUrlComponents @ 0x140186114 (RtlFreeCookedUrlComponents.c)
 *     EQoSpPolicyParseUrl @ 0x14025EFC8 (EQoSpPolicyParseUrl.c)
 *     RssCleanupAdapter @ 0x140262344 (RssCleanupAdapter.c)
 *     RssStopDistribution @ 0x1402631C0 (RssStopDistribution.c)
 * Callees:
 *     <none>
 */

void __fastcall RssFreeBitMap(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 8);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    *(_OWORD *)a1 = 0LL;
  }
}
