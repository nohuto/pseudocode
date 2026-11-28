/*
 * XREFs of McTemplateU0qdda_EtwWriteTransfer @ 0x1400091C4
 * Callers:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

__int64 __fastcall McTemplateU0qdda_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        char a5,
        unsigned __int16 a6,
        __int64 a7)
{
  _BYTE v8[16]; // [rsp+30h] [rbp-31h] BYREF
  int *v9; // [rsp+40h] [rbp-21h]
  __int64 v10; // [rsp+48h] [rbp-19h]
  int *v11; // [rsp+50h] [rbp-11h]
  __int64 v12; // [rsp+58h] [rbp-9h]
  char *v13; // [rsp+60h] [rbp-1h]
  __int64 v14; // [rsp+68h] [rbp+7h]
  _DWORD *v15; // [rsp+70h] [rbp+Fh]
  __int64 v16; // [rsp+78h] [rbp+17h]
  __int64 v17; // [rsp+80h] [rbp+1Fh]
  _DWORD v18[2]; // [rsp+88h] [rbp+27h] BYREF
  int v19; // [rsp+C0h] [rbp+5Fh] BYREF
  int v20; // [rsp+C8h] [rbp+67h] BYREF

  v20 = a4;
  v19 = a3;
  v10 = 4LL;
  v12 = 4LL;
  v9 = &v19;
  v14 = 4LL;
  v11 = &v20;
  v16 = 2LL;
  v13 = &a5;
  v15 = v18;
  v17 = a7;
  v18[0] = a6;
  v18[1] = 0;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 6LL, v8);
}
