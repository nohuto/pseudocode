/*
 * XREFs of IppIsAdminRequiredForDscp @ 0x14018CD58
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1400B7EE0 (IpNlpFastSendDatagram.c)
 *     IpNlpSetSessionInfo @ 0x1400E45A0 (IpNlpSetSessionInfo.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppIsAdminRequiredForDscp(char a1)
{
  return a1 == 48 || a1 == 56;
}
