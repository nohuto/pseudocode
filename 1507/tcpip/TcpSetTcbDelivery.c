/*
 * XREFs of TcpSetTcbDelivery @ 0x1C0072998
 * Callers:
 *     TcpDeliverFinToClient @ 0x1C006C368 (TcpDeliverFinToClient.c)
 *     TcpFlushTcbDelivery @ 0x1C006C7DC (TcpFlushTcbDelivery.c)
 *     TcpPushRequestReceive @ 0x1C00A2264 (TcpPushRequestReceive.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C0122050 (TcpLeaveTcbLoopbackDelivery.c)
 *     TcpOffloadReceiveRequestWithPartialConsumption @ 0x1C012E4F0 (TcpOffloadReceiveRequestWithPartialConsumption.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetTcbDelivery(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  __int64 result; // rax

  if ( a2 == a1 + 344 )
    result = (*(_DWORD *)(a1 + 116) ^ (a3 << 23)) & 0x800000;
  else
    result = (*(_DWORD *)(a1 + 116) ^ (a3 << 24)) & 0x1000000;
  *(_DWORD *)(a1 + 116) ^= result;
  return result;
}
