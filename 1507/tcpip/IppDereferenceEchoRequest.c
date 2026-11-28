/*
 * XREFs of IppDereferenceEchoRequest @ 0x1C00A59EC
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x1C0057C14 (IppEchoRequestSetTimeout.c)
 *     Ipv6SetAllEchoRequestParameters @ 0x1C0076B30 (Ipv6SetAllEchoRequestParameters.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0076C18 (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C0077690 (Icmpv6pHandleEchoReplyAndError.c)
 *     Ipv6SendEchoRequestComplete @ 0x1C0077F70 (Ipv6SendEchoRequestComplete.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C00AE6B8 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4SetAllEchoRequestParameters @ 0x1C00B1D30 (Ipv4SetAllEchoRequestParameters.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B1E18 (Ipv4SetEchoRequestCreate.c)
 *     IppCleanupEchoRequestManager @ 0x1C016EC20 (IppCleanupEchoRequestManager.c)
 *     IppNotificationTimeoutRoutine @ 0x1C016EE0C (IppNotificationTimeoutRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferenceEchoRequest(__int64 a1)
{
  ULONG v1; // edx

  v1 = 543503433;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 56) + 24LL) )
    v1 = 543503945;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 8), 0xFFFFFFFF) == 1 )
    ExFreePoolWithTag((PVOID)a1, v1);
}
