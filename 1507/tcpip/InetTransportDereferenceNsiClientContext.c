/*
 * XREFs of InetTransportDereferenceNsiClientContext @ 0x1C012BAD8
 * Callers:
 *     TcpDeregisterRetransmitTimeoutNotification @ 0x1C012BB10 (TcpDeregisterRetransmitTimeoutNotification.c)
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x1C012BC50 (TcpNotifyRetransmitTimeoutAtPassive.c)
 * Callees:
 *     <none>
 */

void __fastcall InetTransportDereferenceNsiClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 808), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 800) + 16LL));
}
