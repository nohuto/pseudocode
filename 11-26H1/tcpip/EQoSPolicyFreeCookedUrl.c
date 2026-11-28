/*
 * XREFs of EQoSPolicyFreeCookedUrl @ 0x1401805D4
 * Callers:
 *     EQoSpCleanupUrlSection @ 0x140180DD8 (EQoSpCleanupUrlSection.c)
 *     EQoSpCleanupUrlScratch @ 0x14025A4C0 (EQoSpCleanupUrlScratch.c)
 *     EQoSpProcessOnePolicy @ 0x14025F7A0 (EQoSpProcessOnePolicy.c)
 * Callees:
 *     <none>
 */

void __fastcall EQoSPolicyFreeCookedUrl(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 16);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0x72555145u);
    *(_OWORD *)(a1 + 8) = 0LL;
    *(_OWORD *)(a1 + 24) = 0LL;
  }
}
