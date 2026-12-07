/*
 * XREFs of VslGetSecureSpeculationControlInformation
 * Callers:
 *     KeQuerySecureSpeculationInformation
 * Callees:
 *     __security_check_cookie
 *     HvlQueryVsmConnection
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 VslGetSecureSpeculationControlInformation()
{
  _BYTE v1[16]; // [rsp+20h] [rbp-88h] BYREF
  unsigned int v2; // [rsp+30h] [rbp-78h]

  memset_0(v1, 0, 0x68uLL);
  if ( HvlQueryVsmConnection(0LL) )
  {
    VslpEnterIumSecureMode(2u, 273, 0, (__int64)v1);
  }
  return v2;
}
