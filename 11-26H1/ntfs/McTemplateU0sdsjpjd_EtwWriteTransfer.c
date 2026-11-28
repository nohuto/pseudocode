/*
 * XREFs of McTemplateU0sdsjpjd_EtwWriteTransfer @ 0x140054868
 * Callers:
 *     TxfKtmNotification @ 0x14025B260 (TxfKtmNotification.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0sdsjpjd_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        const char *a5,
        __int64 a6,
        char a7,
        __int64 a8,
        char a9)
{
  const char *v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  _BYTE v13[16]; // [rsp+30h] [rbp-61h] BYREF
  const char *v14; // [rsp+40h] [rbp-51h]
  __int64 v15; // [rsp+48h] [rbp-49h]
  int *v16; // [rsp+50h] [rbp-41h]
  __int64 v17; // [rsp+58h] [rbp-39h]
  const char *v18; // [rsp+60h] [rbp-31h]
  int v19; // [rsp+68h] [rbp-29h]
  int v20; // [rsp+6Ch] [rbp-25h]
  __int64 v21; // [rsp+70h] [rbp-21h]
  __int64 v22; // [rsp+78h] [rbp-19h]
  char *v23; // [rsp+80h] [rbp-11h]
  __int64 v24; // [rsp+88h] [rbp-9h]
  __int64 v25; // [rsp+90h] [rbp-1h]
  __int64 v26; // [rsp+98h] [rbp+7h]
  char *v27; // [rsp+A0h] [rbp+Fh]
  __int64 v28; // [rsp+A8h] [rbp+17h]
  int v29; // [rsp+E8h] [rbp+57h] BYREF

  v29 = a4;
  v9 = a5;
  v14 = "TxfKtmNotification";
  v15 = 19LL;
  v16 = &v29;
  v17 = 4LL;
  if ( a5 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a5[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5;
  }
  v19 = v11;
  v21 = a6;
  if ( !a5 )
    v9 = "NULL";
  v20 = 0;
  v18 = v9;
  v23 = &a7;
  v25 = a8;
  v27 = &a9;
  v22 = 16LL;
  v24 = 8LL;
  v26 = 16LL;
  v28 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &txftrans_c6466, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)v13);
}
