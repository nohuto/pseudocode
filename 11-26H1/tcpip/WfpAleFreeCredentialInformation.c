/*
 * XREFs of WfpAleFreeCredentialInformation @ 0x14017DC1C
 * Callers:
 *     WfpAleInsertCredentialInformation @ 0x14017DCC8 (WfpAleInsertCredentialInformation.c)
 *     WfpAleReleaseCredentialInformation @ 0x14017DF20 (WfpAleReleaseCredentialInformation.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 */

void __fastcall WfpAleFreeCredentialInformation(void **a1)
{
  void **v2; // rcx

  v2 = a1 + 2;
  if ( *v2 )
    WfpPoolFree(v2);
  if ( a1[4] )
    WfpPoolFree(a1 + 4);
  if ( a1[6] )
    WfpPoolFree(a1 + 6);
  PplFreeToLookasideList((__int64)credentialInformationPPLookasideList, a1);
}
