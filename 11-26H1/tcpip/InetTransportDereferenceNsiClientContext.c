/*
 * XREFs of InetTransportDereferenceNsiClientContext @ 0x140156B9C
 * Callers:
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x140138D00 (TcpNotifyRetransmitTimeoutAtPassive.c)
 *     TcpNotifyRetransmitTimeout @ 0x140157530 (TcpNotifyRetransmitTimeout.c)
 *     TcpDeregisterRetransmitTimeoutNotification @ 0x140169DE0 (TcpDeregisterRetransmitTimeoutNotification.c)
 * Callees:
 *     <none>
 */

void __fastcall InetTransportDereferenceNsiClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 688), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 680) + 16LL));
}
