/*
 * XREFs of WfpAleInitializeAleEpoch @ 0x1401565A8
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x14003F700 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeConnect @ 0x14003FFA0 (WfpAlepAuthorizeConnect.c)
 *     WfpAleAuthorizeAccept @ 0x1400A42C4 (WfpAleAuthorizeAccept.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1400BF200 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1400BFA84 (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAlepAuthorizeReceive @ 0x1400EA910 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeAccept @ 0x1400FB2C0 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizeSend @ 0x140142F40 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleInitializeAleEpoch(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *(_WORD *)(a2 + 56) = a1;
  KfdGetLayerCacheEpoch(a1, &v4);
  result = v4;
  *(_DWORD *)(a2 + 48) = v4;
  return result;
}
