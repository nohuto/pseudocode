/*
 * XREFs of VslpLiveDumpStart
 * Callers:
 *     HvlPrepareLivedumpDescriptor
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslpLiveDumpStart(unsigned int a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // rcx
  _BYTE v8[8]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v9; // [rsp+28h] [rbp-80h]
  __int64 v10; // [rsp+30h] [rbp-78h]
  __int64 v11; // [rsp+38h] [rbp-70h]

  v3 = a2;
  v4 = a3;
  v5 = a1;
  memset_0(v8, 0, 0x68uLL);
  v9 = v5;
  v10 = v3;
  v11 = v4;
  LOBYTE(v6) = 2;
  return VslpEnterIumSecureMode(v6, 60LL, 0LL, v8, v8[0]);
}
