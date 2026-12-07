/*
 * XREFs of IppIsAdminRequiredForDscp
 * Callers:
 *     IpNlpFastSendDatagram
 *     IpNlpSetSessionInfo
 * Callees:
 *     <none>
 */

bool __fastcall IppIsAdminRequiredForDscp(char a1)
{
  return a1 == 48 || a1 == 56;
}
