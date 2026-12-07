/*
 * XREFs of VslCreateSecureProcess
 * Callers:
 *     KeInitializeProcess
 *     VslCreateEnclave
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslCreateSecureProcess(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  _BYTE v7[8]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v8; // [rsp+28h] [rbp-80h]
  __int64 v9; // [rsp+30h] [rbp-78h]

  memset_0(v7, 0, 0x68uLL);
  v8 = a1;
  v9 = a2;
  result = VslpEnterIumSecureMode(2u, 6, 0, (__int64)v7);
  if ( (int)result >= 0 )
  {
    *a3 = v9;
  }
  return result;
}
