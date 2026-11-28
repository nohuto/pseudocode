/*
 * XREFs of WfpTlShimInspectTcpConfirmReachability @ 0x14004FBB8
 * Callers:
 *     TcpNotifyTcbDelay @ 0x14004F870 (TcpNotifyTcbDelay.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1400BF200 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1400BFA84 (WfpAleAuthorizeAcceptComplete.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpTlShimInspectTcpConfirmReachability(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 52);
  if ( (result & 0x20000) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 52), 0xFFFDFFFF);
    *(_DWORD *)(a1 + 464) = 0;
  }
  return result;
}
