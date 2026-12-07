/*
 * XREFs of VslReserveProtectedPages
 * Callers:
 *     KeReservePrivilegedPages
 *     MiFreeKernelPadSections
 *     MiInitializeLoadedModuleList
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslReserveProtectedPages(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v5; // rsi
  __int64 v6; // rbp
  __int64 v8; // rcx
  _BYTE v10[8]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v11; // [rsp+28h] [rbp-A0h]
  __int64 v12; // [rsp+30h] [rbp-98h]
  __int64 v13; // [rsp+38h] [rbp-90h]
  __int64 v14; // [rsp+40h] [rbp-88h]

  v5 = a3;
  v6 = a4;
  memset_0(v10, 0, 0x68uLL);
  v11 = a1;
  v12 = a2;
  v13 = v5;
  LOBYTE(v8) = 2;
  v14 = v6;
  return VslpEnterIumSecureMode(v8, 211LL, 0LL, v10, v10[0]);
}
