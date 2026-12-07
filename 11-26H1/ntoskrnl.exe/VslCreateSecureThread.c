/*
 * XREFs of VslCreateSecureThread
 * Callers:
 *     KeSecureThread
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslCreateSecureThread(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7)
{
  int v7; // esi
  __int64 v8; // rbx
  unsigned __int64 v12; // rax
  __int64 result; // rax
  _BYTE v14[8]; // [rsp+20h] [rbp-71h] BYREF
  unsigned __int64 v15; // [rsp+28h] [rbp-69h]
  int v16; // [rsp+30h] [rbp-61h]
  int v17; // [rsp+34h] [rbp-5Dh]
  __int64 v18; // [rsp+38h] [rbp-59h]
  __int64 v19; // [rsp+40h] [rbp-51h]
  __int64 v20; // [rsp+48h] [rbp-49h]
  __int64 v21; // [rsp+50h] [rbp-41h]
  __int64 v22; // [rsp+58h] [rbp-39h]

  v7 = a2;
  v8 = a2 >> 32;
  memset_0(v14, 0, 0x68uLL);
  v12 = *(_QWORD *)(a1 + 368) & 0xFFFFFFFFFFFFFFFCuLL;
  v16 = v7;
  v15 = v12;
  v18 = *(_QWORD *)(a3 + 48);
  v21 = a5;
  v22 = a6;
  v17 = v8;
  v19 = a3;
  v20 = a4;
  result = VslpEnterIumSecureMode(2u, 8, 0, (__int64)v14);
  if ( (int)result >= 0 )
  {
    *a7 = v16;
  }
  return result;
}
