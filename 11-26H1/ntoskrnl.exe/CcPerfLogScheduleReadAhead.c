/*
 * XREFs of CcPerfLogScheduleReadAhead
 * Callers:
 *     CcScheduleReadAheadNuma
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     memset_0
 */

void __fastcall CcPerfLogScheduleReadAhead(__int64 a1, _QWORD *a2, _QWORD *a3, int a4, int a5, char a6, int a7)
{
  __int64 v11; // rdx
  __int64 v12; // r8
  _QWORD v13[2]; // [rsp+30h] [rbp-51h] BYREF
  _QWORD v14[3]; // [rsp+40h] [rbp-41h] BYREF
  int v15; // [rsp+58h] [rbp-29h]
  int v16; // [rsp+5Ch] [rbp-25h]
  int v17; // [rsp+60h] [rbp-21h]
  __int64 v18; // [rsp+68h] [rbp-19h]
  __int64 v19; // [rsp+70h] [rbp-11h]
  char v20; // [rsp+78h] [rbp-9h]
  int v21; // [rsp+7Ch] [rbp-5h]
  int v22; // [rsp+80h] [rbp-1h]
  int v23; // [rsp+84h] [rbp+3h]

  memset_0(v14, 0, 0x48uLL);
  if ( a2 )
  {
    v11 = a2[6];
    v12 = *(_QWORD *)(a2[5] + 8LL);
    v14[1] = a2[3];
  }
  else
  {
    v11 = 0LL;
    v12 = 0LL;
  }
  v14[2] = *a3;
  v23 = a7 == 1;
  v14[0] = a1;
  v15 = a4;
  v16 = a5;
  if ( v11 )
  {
    v17 = *(_DWORD *)(v11 + 52);
    v18 = *(_QWORD *)(v11 + 56);
    v19 = *(_QWORD *)(v11 + 64);
    v23 = (a7 == 1) | (*(_DWORD *)v11 >> 15) & 2;
    v21 = *(_DWORD *)(v11 + 48);
  }
  if ( v12 )
  {
    v22 = *(_DWORD *)(v12 + 152);
  }
  v20 = a6;
  v13[1] = 72LL;
  v13[0] = v14;
  EtwTraceKernelEvent((__int64)v13, 1u, 0x80020000, 5644, 0x501902u);
}
