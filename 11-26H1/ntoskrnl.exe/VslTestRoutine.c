/*
 * XREFs of VslTestRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslTestRoutine(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _BYTE v9[8]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v10; // [rsp+28h] [rbp-A0h]
  __int64 v11; // [rsp+30h] [rbp-98h]
  __int64 v12; // [rsp+38h] [rbp-90h]
  __int64 v13; // [rsp+40h] [rbp-88h]

  memset_0(v9, 0, 0x68uLL);
  v10 = a1;
  v11 = a2;
  v12 = a3;
  v13 = a4;
  return VslpEnterIumSecureMode(2u, 1792, 0, (__int64)v9);
}
