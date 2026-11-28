/*
 * XREFs of EQoSDereferenceQoSProfile @ 0x1400DE444
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x140011240 (IppInspectLocalDatagramsOut.c)
 *     InetInspectConnect @ 0x14003F1D0 (InetInspectConnect.c)
 *     QimInspectBindEndpoint @ 0x140061240 (QimInspectBindEndpoint.c)
 *     QimInspectCleanupEndpoint @ 0x140068160 (QimInspectCleanupEndpoint.c)
 *     TcpCreateAndAcceptTcb @ 0x1400A07B0 (TcpCreateAndAcceptTcb.c)
 *     QimMatchPolicyForTCPConnection @ 0x1400A4070 (QimMatchPolicyForTCPConnection.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1400B4F58 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     QimUDPFindExactMatch @ 0x1400DDDC4 (QimUDPFindExactMatch.c)
 *     EQoSPolicyFindExactMatch @ 0x1400DDEE4 (EQoSPolicyFindExactMatch.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1400DE5B4 (EQoSPolicyUDPPartialMatch.c)
 *     EQoSpCounterSetCallback @ 0x140144AF0 (EQoSpCounterSetCallback.c)
 *     EQoSPolicyFindUrlMatch @ 0x140185684 (EQoSPolicyFindUrlMatch.c)
 *     EQoSHkeCloseObject @ 0x14025C0C0 (EQoSHkeCloseObject.c)
 * Callees:
 *     EQoSCleanupQoSProfile @ 0x140185030 (EQoSCleanupQoSProfile.c)
 */

__int64 __fastcall EQoSDereferenceQoSProfile(volatile signed __int32 *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(a1 + 8, 0xFFFFFFFE);
  if ( (_DWORD)result == 3 )
    return EQoSCleanupQoSProfile((PVOID)a1);
  return result;
}
