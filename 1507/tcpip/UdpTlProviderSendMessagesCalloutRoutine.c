/*
 * XREFs of UdpTlProviderSendMessagesCalloutRoutine @ 0x1C005C270
 * Callers:
 *     <none>
 * Callees:
 *     UdpSendMessages @ 0x1C005C290 (UdpSendMessages.c)
 */

void __fastcall UdpTlProviderSendMessagesCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  *((_DWORD *)Parameter + 4) = UdpSendMessages(*Parameter);
}
