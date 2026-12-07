/*
 * XREFs of VslDeleteSecureSection
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

NTSTATUS VslDeleteSecureSection(HANDLE GlobalHandle)
{
  _BYTE v3[8]; // [rsp+20h] [rbp-88h] BYREF
  HANDLE v4; // [rsp+28h] [rbp-80h]

  memset_0(v3, 0, 0x68uLL);
  v4 = GlobalHandle;
  return VslpEnterIumSecureMode(2u, 70, 0, (__int64)v3);
}
