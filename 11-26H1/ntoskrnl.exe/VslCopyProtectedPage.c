/*
 * XREFs of VslCopyProtectedPage
 * Callers:
 *     KeCopyPrivilegedPage
 *     MiCopyPage
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslCopyProtectedPage(__int64 a1, __int128 *a2, __int64 a3, __int128 *a4, __int64 a5, char a6)
{
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int64 v12; // rcx
  _BYTE v14[8]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+28h] [rbp-A0h]
  __int128 v16; // [rsp+30h] [rbp-98h]
  __int64 v17; // [rsp+40h] [rbp-88h]
  __int128 v18; // [rsp+48h] [rbp-80h]
  __int64 v19; // [rsp+58h] [rbp-70h]
  char v20; // [rsp+60h] [rbp-68h]

  memset_0(v14, 0, 0x68uLL);
  v10 = *a2;
  v19 = a5;
  v11 = *a4;
  LOBYTE(v12) = 2;
  v20 = a6;
  v15 = a1;
  v16 = v10;
  v17 = a3;
  v18 = v11;
  return VslpEnterIumSecureMode(v12, 260LL, 0LL, v14, v14[0]);
}
