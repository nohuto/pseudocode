/*
 * XREFs of VslGetSecurePciEnabled
 * Callers:
 *     HvlGetEnlightenmentInfo
 * Callees:
 *     __security_check_cookie
 *     HvlQueryVsmConnection
 *     memset_0
 *     VslpEnterIumSecureMode
 */

bool VslGetSecurePciEnabled()
{
  bool result; // al
  _BYTE v1[16]; // [rsp+20h] [rbp-88h] BYREF
  int v2; // [rsp+30h] [rbp-78h]

  memset_0(v1, 0, 0x68uLL);
  result = HvlQueryVsmConnection(0LL)
        && (v2 = 1, (int)VslpEnterIumSecureMode(2u, 283, 0, (__int64)v1) >= 0)
        && (v2 & 1) != 0;
  return result;
}
