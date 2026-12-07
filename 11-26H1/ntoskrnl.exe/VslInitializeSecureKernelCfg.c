/*
 * XREFs of VslInitializeSecureKernelCfg
 * Callers:
 *     MiInitializeKernelCfg
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslInitializeSecureKernelCfg(__int64 a1, __int64 a2)
{
  _BYTE v5[8]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v6; // [rsp+28h] [rbp-80h]
  __int64 v7; // [rsp+30h] [rbp-78h]
  __int64 v8; // [rsp+38h] [rbp-70h]
  __int64 v9; // [rsp+40h] [rbp-68h]

  memset_0(v5, 0, 0x68uLL);
  v8 = qword_140E38040;
  v9 = qword_140E38048;
  v6 = a1;
  v7 = a2;
  return VslpEnterIumSecureMode(2u, 215, 0, (__int64)v5);
}
