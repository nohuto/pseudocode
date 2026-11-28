/*
 * XREFs of UdpTlProviderSendMessagesCalloutRoutine @ 0x140056730
 * Callers:
 *     <none>
 * Callees:
 *     UdpSendMessages @ 0x140056760 (UdpSendMessages.c)
 */

void __fastcall UdpTlProviderSendMessagesCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  *((_DWORD *)Parameter + 4) = UdpSendMessages(*Parameter);
}
