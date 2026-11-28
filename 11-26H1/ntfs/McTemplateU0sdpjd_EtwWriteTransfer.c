/*
 * XREFs of McTemplateU0sdpjd_EtwWriteTransfer @ 0x1400546D0
 * Callers:
 *     TxfAdvanceBaseLsn @ 0x1401076E0 (TxfAdvanceBaseLsn.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0sdpjd_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        __int64 a6,
        char a7)
{
  _BYTE v8[16]; // [rsp+30h] [rbp-31h] BYREF
  const char *v9; // [rsp+40h] [rbp-21h]
  __int64 v10; // [rsp+48h] [rbp-19h]
  int *v11; // [rsp+50h] [rbp-11h]
  __int64 v12; // [rsp+58h] [rbp-9h]
  char *v13; // [rsp+60h] [rbp-1h]
  __int64 v14; // [rsp+68h] [rbp+7h]
  __int64 v15; // [rsp+70h] [rbp+Fh]
  __int64 v16; // [rsp+78h] [rbp+17h]
  char *v17; // [rsp+80h] [rbp+1Fh]
  __int64 v18; // [rsp+88h] [rbp+27h]
  int v19; // [rsp+C8h] [rbp+67h] BYREF

  v19 = a4;
  v10 = 18LL;
  v9 = "TxfAdvanceBaseLsn";
  v12 = 4LL;
  v11 = &v19;
  v14 = 8LL;
  v13 = &a5;
  v15 = a6;
  v17 = &a7;
  v16 = 16LL;
  v18 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &txftrans_c17428, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v8);
}
