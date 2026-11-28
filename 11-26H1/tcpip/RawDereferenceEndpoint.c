/*
 * XREFs of RawDereferenceEndpoint @ 0x1400055C4
 * Callers:
 *     RawCloseEndpoint @ 0x140004B58 (RawCloseEndpoint.c)
 *     RawBindEndpointInspectComplete @ 0x140004CC0 (RawBindEndpointInspectComplete.c)
 *     RawReceiveDatagrams @ 0x1400050D0 (RawReceiveDatagrams.c)
 *     RawEndSendMessages @ 0x140006678 (RawEndSendMessages.c)
 *     RawSendMessagesOnPathCreation @ 0x140085514 (RawSendMessagesOnPathCreation.c)
 *     InetInspectDereferenceEndpoint @ 0x1400BFE50 (InetInspectDereferenceEndpoint.c)
 *     RawSetSockOptEndpointSetSessionInfoComplete @ 0x1400E3CF0 (RawSetSockOptEndpointSetSessionInfoComplete.c)
 *     WfpAleReleaseStackEndpoint @ 0x14010EBA0 (WfpAleReleaseStackEndpoint.c)
 *     RawActivateEndpointBindRequestComplete @ 0x14011CAB0 (RawActivateEndpointBindRequestComplete.c)
 *     RawSetDestinationEndpoint @ 0x14016E278 (RawSetDestinationEndpoint.c)
 * Callees:
 *     RawCleanupEndpoint @ 0x1400055E8 (RawCleanupEndpoint.c)
 */

__int64 __fastcall RawDereferenceEndpoint(volatile signed __int32 *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(a1 + 4, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return RawCleanupEndpoint((PVOID)a1);
  return result;
}
