/*
 * XREFs of McTemplateU0sspjs_EtwWriteTransfer @ 0x140052D1C
 * Callers:
 *     TxfShutdownRm @ 0x1401E4F1C (TxfShutdownRm.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0sspjs_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4,
        char a5,
        __int64 a6,
        const char *a7)
{
  __int64 v7; // rcx
  int v8; // edx
  __int64 v9; // rax
  int v10; // eax
  const char *v11; // rax
  bool v12; // zf
  _BYTE v14[16]; // [rsp+30h] [rbp-31h] BYREF
  const char *v15; // [rsp+40h] [rbp-21h]
  __int64 v16; // [rsp+48h] [rbp-19h]
  const char *v17; // [rsp+50h] [rbp-11h]
  int v18; // [rsp+58h] [rbp-9h]
  int v19; // [rsp+5Ch] [rbp-5h]
  char *v20; // [rsp+60h] [rbp-1h]
  __int64 v21; // [rsp+68h] [rbp+7h]
  __int64 v22; // [rsp+70h] [rbp+Fh]
  __int64 v23; // [rsp+78h] [rbp+17h]
  const char *v24; // [rsp+80h] [rbp+1Fh]
  int v25; // [rsp+88h] [rbp+27h]
  int v26; // [rsp+8Ch] [rbp+2Bh]

  v16 = 14LL;
  v7 = -1LL;
  v15 = "TxfShutdownRm";
  v8 = 5;
  if ( a4 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a4[v9] );
    v10 = v9 + 1;
  }
  else
  {
    v10 = 5;
  }
  v18 = v10;
  v19 = 0;
  v20 = &a5;
  if ( !a4 )
    a4 = "NULL";
  v22 = a6;
  v11 = a7;
  v17 = a4;
  v21 = 8LL;
  v23 = 16LL;
  v12 = a7 == 0LL;
  if ( a7 )
  {
    do
      ++v7;
    while ( a7[v7] );
    v8 = v7 + 1;
    v12 = a7 == 0LL;
  }
  if ( v12 )
    v11 = "NULL";
  v25 = v8;
  v24 = v11;
  v26 = 0;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &txfcallbacks_c30053, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v14);
}
