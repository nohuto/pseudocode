/*
 * XREFs of McTemplateU0sdpjpj_EtwWriteTransfer @ 0x140054784
 * Callers:
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 *     TxfTransMgrAbort @ 0x140269E34 (TxfTransMgrAbort.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0sdpjpj_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const char *a3,
        int a4,
        char a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  __int64 v8; // rax
  int v9; // eax
  _BYTE v11[16]; // [rsp+30h] [rbp-49h] BYREF
  const char *v12; // [rsp+40h] [rbp-39h]
  int v13; // [rsp+48h] [rbp-31h]
  int v14; // [rsp+4Ch] [rbp-2Dh]
  int *v15; // [rsp+50h] [rbp-29h]
  __int64 v16; // [rsp+58h] [rbp-21h]
  char *v17; // [rsp+60h] [rbp-19h]
  __int64 v18; // [rsp+68h] [rbp-11h]
  __int64 v19; // [rsp+70h] [rbp-9h]
  __int64 v20; // [rsp+78h] [rbp-1h]
  char *v21; // [rsp+80h] [rbp+7h]
  __int64 v22; // [rsp+88h] [rbp+Fh]
  __int64 v23; // [rsp+90h] [rbp+17h]
  __int64 v24; // [rsp+98h] [rbp+1Fh]
  int v25; // [rsp+D8h] [rbp+5Fh] BYREF

  v25 = a4;
  if ( a3 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a3[v8] );
    v9 = v8 + 1;
  }
  else
  {
    v9 = 5;
  }
  v13 = v9;
  v14 = 0;
  v16 = 4LL;
  v15 = &v25;
  if ( !a3 )
    a3 = "NULL";
  v12 = a3;
  v17 = &a5;
  v19 = a6;
  v18 = 8LL;
  v21 = &a7;
  v23 = a8;
  v20 = 16LL;
  v22 = 8LL;
  v24 = 16LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)v11);
}
