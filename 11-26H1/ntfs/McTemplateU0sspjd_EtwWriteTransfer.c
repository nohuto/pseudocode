/*
 * XREFs of McTemplateU0sspjd_EtwWriteTransfer @ 0x140052C44
 * Callers:
 *     TxfInitializeVolume @ 0x1401D8D9C (TxfInitializeVolume.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0sspjd_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4,
        char a5,
        __int64 a6,
        char a7)
{
  __int64 v7; // rax
  int v8; // eax
  _BYTE v10[16]; // [rsp+30h] [rbp-31h] BYREF
  const char *v11; // [rsp+40h] [rbp-21h]
  __int64 v12; // [rsp+48h] [rbp-19h]
  const char *v13; // [rsp+50h] [rbp-11h]
  int v14; // [rsp+58h] [rbp-9h]
  int v15; // [rsp+5Ch] [rbp-5h]
  char *v16; // [rsp+60h] [rbp-1h]
  __int64 v17; // [rsp+68h] [rbp+7h]
  __int64 v18; // [rsp+70h] [rbp+Fh]
  __int64 v19; // [rsp+78h] [rbp+17h]
  char *v20; // [rsp+80h] [rbp+1Fh]
  __int64 v21; // [rsp+88h] [rbp+27h]

  v12 = 20LL;
  v11 = "TxfInitializeVolume";
  if ( a4 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a4[v7] );
    v8 = v7 + 1;
  }
  else
  {
    v8 = 5;
  }
  v14 = v8;
  v15 = 0;
  v17 = 8LL;
  if ( !a4 )
    a4 = "NULL";
  v16 = &a5;
  v18 = a6;
  v13 = a4;
  v20 = &a7;
  v19 = 16LL;
  v21 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &txfcallbacks_c26030, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v10);
}
