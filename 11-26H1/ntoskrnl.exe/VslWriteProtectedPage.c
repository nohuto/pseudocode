/*
 * XREFs of VslWriteProtectedPage
 * Callers:
 *     MiDbgCopyPrivilegedData
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslWriteProtectedPage(__int64 a1, __int128 *a2, int a3, __int64 a4, int a5)
{
  __int128 v9; // xmm0
  __int64 v10; // rcx
  _BYTE v12[8]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v13; // [rsp+28h] [rbp-A0h]
  __int128 v14; // [rsp+30h] [rbp-98h]
  int v15; // [rsp+40h] [rbp-88h]
  int v16; // [rsp+44h] [rbp-84h]
  __int64 v17; // [rsp+48h] [rbp-80h]

  memset_0(v12, 0, 0x68uLL);
  v9 = *a2;
  v13 = a1;
  v15 = a3;
  LOBYTE(v10) = 2;
  v17 = a4;
  v14 = v9;
  v16 = a5;
  return VslpEnterIumSecureMode(v10, 261LL, 0LL, v12, v12[0]);
}
