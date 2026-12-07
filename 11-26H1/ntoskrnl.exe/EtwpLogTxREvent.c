/*
 * XREFs of EtwpLogTxREvent
 * Callers:
 *     EtwpTraceRegistryTransaction
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 */

void __fastcall EtwpLogTxREvent(
        unsigned int a1,
        unsigned __int8 a2,
        __int128 *a3,
        int a4,
        int a5,
        __int64 *a6,
        __int64 a7)
{
  __int128 v8; // xmm0
  __int64 v9; // rcx
  unsigned int v10; // r9d
  int v11; // ecx
  __int64 v12; // rax
  __int64 v13; // [rsp+30h] [rbp-21h] BYREF
  __int128 v14; // [rsp+38h] [rbp-19h]
  int v15; // [rsp+48h] [rbp-9h]
  int v16; // [rsp+4Ch] [rbp-5h]
  __int64 v17; // [rsp+50h] [rbp-1h]
  __int64 *v18; // [rsp+58h] [rbp+7h] BYREF
  _QWORD v19[2]; // [rsp+60h] [rbp+Fh]
  int v20; // [rsp+70h] [rbp+1Fh]
  int v21; // [rsp+74h] [rbp+23h]

  v8 = *a3;
  v15 = a4;
  v9 = *a6;
  v10 = 1;
  v16 = a5;
  v13 = v9;
  v18 = &v13;
  v17 = 0LL;
  v14 = v8;
  v19[0] = 32LL;
  v11 = *(_WORD *)a7 & 0xFFFE;
  if ( v11 )
  {
    v10 = 2;
    v19[1] = *(_QWORD *)(a7 + 8);
    v20 = v11;
    v21 = 0;
  }
  v12 = 2LL * v10;
  v19[v12 - 1] = &EtwpNull;
  v19[v12] = 2LL;
  EtwpLogKernelEvent((__int64)&v18, EtwpHostSiloState, a1, v10 + 1, a2 | 0x900, 0x601902u);
}
