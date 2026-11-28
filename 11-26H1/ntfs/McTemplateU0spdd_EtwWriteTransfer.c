/*
 * XREFs of McTemplateU0spdd_EtwWriteTransfer @ 0x1400527AC
 * Callers:
 *     TxfInitializeVolume @ 0x1401D8D9C (TxfInitializeVolume.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0spdd_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  int v4; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v5[16]; // [rsp+40h] [rbp-19h] BYREF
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
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &txfcallbacks_c25982, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v5);
}
