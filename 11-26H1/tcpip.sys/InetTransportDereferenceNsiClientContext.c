/*
 * XREFs of InetTransportDereferenceNsiClientContext
 * Callers:
 *     TcpDeregisterRetransmitTimeoutNotification
 *     TcpNotifyRetransmitTimeout
 *     TcpNotifyRetransmitTimeoutAtPassive
 * Callees:
 *     <none>
 */

void __fastcall InetTransportDereferenceNsiClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 688), 0xFFFFFFFE) == 3 )
  {
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 680) + 16LL));
  }
}
