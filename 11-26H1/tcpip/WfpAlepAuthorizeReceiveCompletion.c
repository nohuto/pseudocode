/*
 * XREFs of WfpAlepAuthorizeReceiveCompletion @ 0x1400F1930
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDereferenceEndpoint @ 0x140002960 (WfpAleDereferenceEndpoint.c)
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     WfpAleFreeAleIpsecContext @ 0x1400F19B0 (WfpAleFreeAleIpsecContext.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x140153DC0 (WfpAlepAuthorizeCompletionCommon.c)
 */

void __fastcall WfpAlepAuthorizeReceiveCompletion(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // rcx
  __int64 v5; // rdi

  v2 = a1[2];
  if ( v2 )
    _InterlockedAnd((volatile signed __int32 *)(v2 + 48), 0xFFFF7FFF);
  WfpAlepAuthorizeCompletionCommon(a1, a2);
  WfpAleFreeAleIpsecContext(a1 + 11, 0LL);
  v4 = a1[28];
  v5 = a1[26];
  if ( v4 )
    IppDereferenceLocalAddress(v4);
  if ( v5 )
    WfpAleDereferenceEndpoint(v5, 12);
  PplFreeToLookasideList((__int64)authorizeContextPPLookasideList, a1);
}
