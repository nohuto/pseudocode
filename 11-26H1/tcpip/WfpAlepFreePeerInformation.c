/*
 * XREFs of WfpAlepFreePeerInformation @ 0x1400ED780
 * Callers:
 *     WfpAleDereferencePeerInformation @ 0x1400ED75C (WfpAleDereferencePeerInformation.c)
 *     WfpAlepAuthorizeSend @ 0x140142F40 (WfpAlepAuthorizeSend.c)
 *     WfpAlepReleasePeerInformation @ 0x140151D18 (WfpAlepReleasePeerInformation.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpAleFreePeerTargetName @ 0x1400ED7EC (WfpAleFreePeerTargetName.c)
 */

void __fastcall WfpAlepFreePeerInformation(__int64 a1)
{
  void *v1; // rdx
  __int64 v3; // rcx
  PVOID v4; // rcx
  PVOID v5; // rcx

  v1 = *(void **)(a1 + 48);
  if ( v1 )
  {
    v5 = peerAddrV4PPLookasideList;
    if ( *(_WORD *)(a1 + 40) == 23 )
      v5 = peerAddrV6PPLookasideList;
    PplFreeToLookasideList((__int64)v5, v1);
  }
  v3 = *(_QWORD *)(a1 + 64);
  if ( v3 )
    WfpAleFreePeerTargetName(v3);
  v4 = peerInfoPPLookasideListNoQuota;
  if ( !*(_BYTE *)(a1 + 74) )
    v4 = peerInfoPPLookasideList;
  PplFreeToLookasideList((__int64)v4, (void *)a1);
}
