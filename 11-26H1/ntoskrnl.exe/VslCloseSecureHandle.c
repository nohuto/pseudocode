/*
 * XREFs of VslCloseSecureHandle
 * Callers:
 *     KeUnsecureProcess
 *     PsDereferenceVsmEnclave
 *     VslCreateEnclave
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslCloseSecureHandle(__int64 a1)
{
  __int64 v2; // rcx
  _BYTE v4[8]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v5; // [rsp+28h] [rbp-80h]

  memset_0(v4, 0, 0x68uLL);
  v5 = a1;
  LOBYTE(v2) = 2;
  return VslpEnterIumSecureMode(v2, 31LL, 0LL, v4, v4[0]);
}
