/*
 * XREFs of IPSecReleaseInboundTunnelState
 * Callers:
 *     IpSecTlPacketsInProcessing
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecReleaseInboundTunnelState(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 8);
  *(_DWORD *)a1 &= ~0x200u;
  *(_QWORD *)(a1 + 560) = result;
  *(_QWORD *)(a1 + 8) = 0LL;
  return result;
}
