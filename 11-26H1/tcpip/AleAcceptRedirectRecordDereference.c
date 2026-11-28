/*
 * XREFs of AleAcceptRedirectRecordDereference @ 0x140156AD4
 * Callers:
 *     TcpInspectListenerRedirect @ 0x1400A2280 (TcpInspectListenerRedirect.c)
 *     TcpInspectListenerReceive @ 0x1400A2AC0 (TcpInspectListenerReceive.c)
 *     WfpAlepEndpointCleanup @ 0x140130D30 (WfpAlepEndpointCleanup.c)
 *     TcpCleanupSynTcb @ 0x14013DD0C (TcpCleanupSynTcb.c)
 * Callees:
 *     AleAcceptRedirectRecordFree @ 0x140174450 (AleAcceptRedirectRecordFree.c)
 */

__int64 __fastcall AleAcceptRedirectRecordDereference(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return AleAcceptRedirectRecordFree(&v2);
  return result;
}
