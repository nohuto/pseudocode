/*
 * XREFs of WfpTlShimInspectTcpConfirmReachability @ 0x1C00A5050
 * Callers:
 *     WfpAleAuthorizeAcceptComplete @ 0x1C0047A98 (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C00482F8 (WfpAleAuthorizeConnectComplete.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpTlShimInspectTcpConfirmReachability(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 36) & 0x20000) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFDFFFF);
    *(_DWORD *)(a1 + 424) = 0;
  }
}
