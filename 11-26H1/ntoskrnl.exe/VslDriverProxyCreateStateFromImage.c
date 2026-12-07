/*
 * XREFs of VslDriverProxyCreateStateFromImage
 * Callers:
 *     MiConfigureDriverProxyState
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslDriverProxyCreateStateFromImage(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  _BYTE v8[8]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v9; // [rsp+28h] [rbp-80h]
  __int64 v10; // [rsp+30h] [rbp-78h]
  __int64 v11; // [rsp+38h] [rbp-70h]

  memset_0(v8, 0, 0x68uLL);
  v9 = a1;
  v10 = a2;
  v11 = a3;
  LOBYTE(v6) = 2;
  return VslpEnterIumSecureMode(v6, 240LL, 0LL, v8, v8[0]);
}
