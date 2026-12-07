/*
 * XREFs of VslRequestSecureThreadExit
 * Callers:
 *     KeRequestTerminationThread
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslRequestSecureThreadExit(__int64 a1)
{
  __int64 v2; // rcx
  _BYTE v4[8]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v5; // [rsp+28h] [rbp-80h]
  __int64 v6; // [rsp+30h] [rbp-78h]

  memset_0(v4, 0, 0x68uLL);
  v5 = *(unsigned int *)(a1 + 796);
  v6 = a1;
  LOBYTE(v2) = 2;
  return VslpEnterIumSecureMode(v2, 9LL, 0LL, v4, v4[0]);
}
