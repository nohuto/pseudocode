/*
 * XREFs of InetLeavePathAf @ 0x1400594C0
 * Callers:
 *     RawCleanupEndpoint @ 0x1400055E8 (RawCleanupEndpoint.c)
 *     RawDeliverDatagrams @ 0x140005790 (RawDeliverDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1400092C4 (UdpDeliverDatagrams.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14000C3A0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpSetDestinationEndpoint @ 0x14003C480 (UdpSetDestinationEndpoint.c)
 *     RawSendMessagesOnPathCreation @ 0x140085514 (RawSendMessagesOnPathCreation.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x14016C2F0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RawContinueSetDestinationEndpoint @ 0x14016DF10 (RawContinueSetDestinationEndpoint.c)
 * Callees:
 *     IppDereferencePathPrimitive @ 0x140059550 (IppDereferencePathPrimitive.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetLeavePathAf(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v3)(); // rax
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  v5[1] = 0LL;
  v5[0] = a2;
  v3 = *(__int64 (__fastcall **)())(v2 + 72);
  if ( v3 != IpNlpLeavePath )
    return ((__int64 (__fastcall *)(_QWORD *, __int64, __int64))v3)(v5, a2, a2);
  *(_DWORD *)(a2 + 104) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  return IppDereferencePathPrimitive(a2);
}
