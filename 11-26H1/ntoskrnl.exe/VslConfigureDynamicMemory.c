/*
 * XREFs of VslConfigureDynamicMemory
 * Callers:
 *     KeConfigureDynamicMemory
 * Callees:
 *     __security_check_cookie
 *     HvlQueryVsmConnection
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslConfigureDynamicMemory(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rbx
  __int64 v6; // rcx
  _BYTE v8[8]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v9; // [rsp+28h] [rbp-80h]
  __int64 v10; // [rsp+30h] [rbp-78h]
  __int64 v11; // [rsp+38h] [rbp-70h]

  v4 = a3;
  memset_0(v8, 0, 0x68uLL);
  if ( !HvlQueryVsmConnection(0LL) )
  {
    return 0LL;
  }
  v9 = a1;
  v10 = a2;
  v11 = v4;
  LOBYTE(v6) = 2;
  return VslpEnterIumSecureMode(v6, 39LL, 0LL, v8, v8[0]);
}
