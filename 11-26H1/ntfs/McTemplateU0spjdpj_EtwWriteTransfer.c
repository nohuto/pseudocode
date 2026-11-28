/*
 * XREFs of McTemplateU0spjdpj_EtwWriteTransfer @ 0x140054960
 * Callers:
 *     TxfAdvanceBaseLsn @ 0x1401076E0 (TxfAdvanceBaseLsn.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0spjdpj_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-49h] BYREF
  const char *v5; // [rsp+40h] [rbp-39h]
  __int64 v6; // [rsp+48h] [rbp-31h]
  va_list v7; // [rsp+50h] [rbp-29h]
  __int64 v8; // [rsp+58h] [rbp-21h]
  __int64 v9; // [rsp+60h] [rbp-19h]
  __int64 v10; // [rsp+68h] [rbp-11h]
  va_list v11; // [rsp+70h] [rbp-9h]
  __int64 v12; // [rsp+78h] [rbp-1h]
  va_list v13; // [rsp+80h] [rbp+7h]
  __int64 v14; // [rsp+88h] [rbp+Fh]
  __int64 v15; // [rsp+90h] [rbp+17h]
  __int64 v16; // [rsp+98h] [rbp+1Fh]
  __int64 v17; // [rsp+D8h] [rbp+5Fh] BYREF
  va_list va; // [rsp+D8h] [rbp+5Fh]
  __int64 v19; // [rsp+E0h] [rbp+67h]
  __int64 v20; // [rsp+E8h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+E8h] [rbp+6Fh]
  __int64 v22; // [rsp+F0h] [rbp+77h] BYREF
  va_list va2; // [rsp+F0h] [rbp+77h]
  __int64 v24; // [rsp+F8h] [rbp+7Fh]
  va_list va3; // [rsp+100h] [rbp+87h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v17 = va_arg(va1, _QWORD);
  v19 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v20 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v22 = va_arg(va3, _QWORD);
  v24 = va_arg(va3, _QWORD);
  v6 = 18LL;
  v5 = "TxfAdvanceBaseLsn";
  v8 = 8LL;
  va_copy(v7, va);
  v9 = v19;
  v10 = 16LL;
  va_copy(v11, va1);
  va_copy(v13, va2);
  v15 = v24;
  v12 = 4LL;
  v14 = 8LL;
  v16 = 16LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &txftrans_c16917, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)v4);
}
