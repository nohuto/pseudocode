/*
 * XREFs of McTemplateU0spdd_EtwWriteTransfer
 * Callers:
 *     TxfInitializeVolume
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS McTemplateU0spdd_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  int v4; // [rsp+30h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+40h] [rbp-19h] BYREF
  const char *v6; // [rsp+50h] [rbp-9h]
  __int64 v7; // [rsp+58h] [rbp-1h]
  va_list v8; // [rsp+60h] [rbp+7h]
  __int64 v9; // [rsp+68h] [rbp+Fh]
  int *v10; // [rsp+70h] [rbp+17h]
  __int64 v11; // [rsp+78h] [rbp+1Fh]
  va_list v12; // [rsp+80h] [rbp+27h]
  __int64 v13; // [rsp+88h] [rbp+2Fh]
  __int64 v14; // [rsp+C8h] [rbp+6Fh] BYREF
  va_list va; // [rsp+C8h] [rbp+6Fh]
  __int64 v16; // [rsp+D0h] [rbp+77h]
  va_list va1; // [rsp+D8h] [rbp+7Fh] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v14 = va_arg(va1, _QWORD);
  v16 = va_arg(va1, _QWORD);
  v4 = 3;
  v6 = "TxfInitializeVolume";
  v7 = 20LL;
  va_copy(v8, va);
  v9 = 8LL;
  v10 = &v4;
  v11 = 4LL;
  va_copy(v12, va1);
  v13 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &txfcallbacks_c25982, 0LL, 5u, &v5);
}
