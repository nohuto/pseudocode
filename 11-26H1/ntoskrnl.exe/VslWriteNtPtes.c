/*
 * XREFs of VslWriteNtPtes
 * Callers:
 *     MiTransformValidPteInPlace
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslWriteNtPtes(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  _BYTE v8[8]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v9; // [rsp+28h] [rbp-90h]
  int v10; // [rsp+30h] [rbp-88h]
  __int64 v11; // [rsp+38h] [rbp-80h]
  __int64 v12; // [rsp+40h] [rbp-78h]

  memset_0(v8, 0, 0x68uLL);
  v9 = a1;
  v11 = 0LL;
  v10 = a2;
  v12 = a4;
  return VslpEnterIumSecureMode(2u, 275, 0, (__int64)v8);
}
