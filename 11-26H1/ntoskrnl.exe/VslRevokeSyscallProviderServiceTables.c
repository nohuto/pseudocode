/*
 * XREFs of VslRevokeSyscallProviderServiceTables
 * Callers:
 *     PspDestroySyscallProvider
 *     PsRegisterSyscallProvider
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslRevokeSyscallProviderServiceTables(__int64 a1)
{
  _BYTE v3[8]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v4; // [rsp+28h] [rbp-80h]

  memset_0(v3, 0, 0x68uLL);
  v4 = a1;
  return VslpEnterIumSecureMode(2u, 92, 0, (__int64)v3);
}
