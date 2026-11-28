/*
 * XREFs of WfpAleOptionalSetPeerInformation @ 0x1400422A0
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x14003FFA0 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeSend @ 0x140142F40 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     WfpAleDereferencePeerInformation @ 0x1400ED75C (WfpAleDereferencePeerInformation.c)
 */

__int64 __fastcall WfpAleOptionalSetPeerInformation(__int64 a1, __int64 a2)
{
  if ( a2 && gAleEnableNameOnSecureSocket && *(_BYTE *)(a2 + 1) )
  {
    if ( *(_QWORD *)(a1 + 256) )
      WfpAleDereferencePeerInformation();
    *(_QWORD *)(a1 + 256) = a2;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 24));
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x10000u);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 52), 0xFFFFFFFE);
  }
  return 0LL;
}
