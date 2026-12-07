/*
 * XREFs of EtwpProcessPerfCtrsRundown
 * Callers:
 *     EtwpProcessEnumCallback
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 *     memset_0
 *     ObGetProcessHandleCount
 */

__int64 __fastcall EtwpProcessPerfCtrsRundown(__int64 a1, int *a2)
{
  int v4; // r8d
  __int64 v5; // rdx
  int v7; // [rsp+30h] [rbp-39h] BYREF
  _DWORD v8[3]; // [rsp+34h] [rbp-35h] BYREF
  __int64 v9; // [rsp+40h] [rbp-29h]
  __int64 v10; // [rsp+48h] [rbp-21h]
  __int64 v11; // [rsp+50h] [rbp-19h]
  __int64 v12; // [rsp+58h] [rbp-11h]
  __int64 v13; // [rsp+60h] [rbp-9h]
  __int64 v14; // [rsp+68h] [rbp-1h]
  __int64 v15; // [rsp+70h] [rbp+7h]
  __int64 v16; // [rsp+78h] [rbp+Fh]
  __int64 v17; // [rsp+80h] [rbp+17h]
  __int64 v18; // [rsp+88h] [rbp+1Fh]
  __int64 v19; // [rsp+90h] [rbp+27h]
  _QWORD v20[2]; // [rsp+A0h] [rbp+37h] BYREF

  memset_0(v8, 0, 0x64uLL);
  v7 = *(_DWORD *)(a1 + 464);
  v8[1] = ObGetProcessHandleCount((_EX_RUNDOWN_REF *)a1, 0LL);
  v8[0] = *(_DWORD *)(a1 + 1028);
  v14 = *(_QWORD *)(a1 + 552);
  v9 = *(_QWORD *)(a1 + 544);
  v15 = *(_QWORD *)(a1 + 1160) << 12;
  v10 = *(_QWORD *)(a1 + 1032) << 12;
  v17 = *(_QWORD *)(a1 + 520);
  v12 = *(_QWORD *)(a1 + 536);
  v18 = *(_QWORD *)(a1 + 512);
  v13 = *(_QWORD *)(a1 + 528);
  v16 = *(_QWORD *)(a1 + 984) << 12;
  v4 = *a2;
  v5 = *((_QWORD *)a2 + 170);
  v11 = *(_QWORD *)(a1 + 992) << 12;
  v19 = v16;
  v20[0] = &v7;
  v20[1] = 104LL;
  return EtwpLogKernelEvent((unsigned int)v20, v5, v4, 1, 801, 5249026);
}
