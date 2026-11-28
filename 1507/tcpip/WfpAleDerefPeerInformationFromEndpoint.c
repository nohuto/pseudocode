/*
 * XREFs of WfpAleDerefPeerInformationFromEndpoint @ 0x1C0144BA4
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C002AF7C (WfpAlepAuthorizeSend.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C002D41C (WfpAleFindPeerInformationForPeerName.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleDerefPeerInformationFromEndpoint(__int64 a1, _SLIST_ENTRY *a2)
{
  if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    return WfpAleReleasePeerInformation(a2);
  else
    return WfpAleDereferencePeerInformation(a2);
}
