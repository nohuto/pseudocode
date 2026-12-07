/*
 * XREFs of VslQueryVirtualMemory
 * Callers:
 *     MiQuerySecureBasicInfo
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslQueryVirtualMemory(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v6; // rax
  __int64 result; // rax
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  _BYTE v10[8]; // [rsp+20h] [rbp-98h] BYREF
  unsigned __int64 v11; // [rsp+28h] [rbp-90h]
  __int64 v12; // [rsp+30h] [rbp-88h]
  __int128 v13; // [rsp+38h] [rbp-80h]
  __int128 v14; // [rsp+48h] [rbp-70h]
  __int64 v15; // [rsp+58h] [rbp-60h]

  memset_0(v10, 0, 0x68uLL);
  v6 = *(_QWORD *)(a1 + 368) & 0xFFFFFFFFFFFFFFFCuLL;
  v12 = a2;
  v11 = v6;
  result = VslpEnterIumSecureMode(2u, 42, 0, (__int64)v10);
  if ( (int)result >= 0 )
  {
    v8 = v13;
    v9 = v14;
    *(_QWORD *)a3 = v12;
    *(_OWORD *)(a3 + 8) = v8;
    *(_QWORD *)&v8 = v15;
    *(_OWORD *)(a3 + 24) = v9;
    *(_QWORD *)(a3 + 40) = v8;
  }
  return result;
}
