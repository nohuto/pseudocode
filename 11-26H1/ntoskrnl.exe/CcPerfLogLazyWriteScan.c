/*
 * XREFs of CcPerfLogLazyWriteScan
 * Callers:
 *     CcLazyWriteScan
 *     CcLazyWriteScanVolume
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

void __fastcall CcPerfLogLazyWriteScan(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  _QWORD v12[2]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v13; // [rsp+40h] [rbp-59h] BYREF
  int v14; // [rsp+48h] [rbp-51h]
  int v15; // [rsp+4Ch] [rbp-4Dh]
  __int64 v16; // [rsp+50h] [rbp-49h]
  __int64 v17; // [rsp+58h] [rbp-41h]
  __int64 v18; // [rsp+60h] [rbp-39h]
  __int64 v19; // [rsp+68h] [rbp-31h]
  __int64 v20; // [rsp+70h] [rbp-29h]
  __int64 v21; // [rsp+78h] [rbp-21h]
  __int64 v22; // [rsp+80h] [rbp-19h]
  __int64 v23; // [rsp+88h] [rbp-11h]
  __int64 v24; // [rsp+90h] [rbp-9h]

  v17 = a5;
  v18 = a6;
  v19 = a7;
  v20 = a8;
  v21 = a9;
  v22 = a10;
  v23 = a11;
  v24 = a12;
  v13 = a1;
  v14 = a2;
  v15 = a3;
  v16 = a4;
  v12[0] = &v13;
  v12[1] = 88LL;
  EtwTraceKernelEvent((__int64)v12, 1u, 0x80020000, 5637, 0x500102u);
}
