/*
 * XREFs of WfpAleFreeCredentialInformation
 * Callers:
 *     WfpAleInsertCredentialInformation
 *     WfpAleReleaseCredentialInformation
 * Callees:
 *     PplFreeToLookasideList
 *     WfpPoolFree
 */

void __fastcall WfpAleFreeCredentialInformation(void **a1)
{
  void **v2; // rcx

  v2 = a1 + 2;
  if ( *v2 )
  {
    WfpPoolFree(v2);
  }
  if ( a1[4] )
  {
    WfpPoolFree(a1 + 4);
  }
  if ( a1[6] )
  {
    WfpPoolFree(a1 + 6);
  }
  PplFreeToLookasideList((__int64)credentialInformationPPLookasideList, a1);
}
