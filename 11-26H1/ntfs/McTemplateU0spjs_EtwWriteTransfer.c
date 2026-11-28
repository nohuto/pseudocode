/*
 * XREFs of McTemplateU0spjs_EtwWriteTransfer @ 0x140054DF8
 * Callers:
 *     TxfInitializeTopsStream @ 0x1401F5C74 (TxfInitializeTopsStream.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0spjs_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  const char *v3; // rcx
  __int64 v4; // rax
  int v5; // eax
  _BYTE v7[16]; // [rsp+30h] [rbp-19h] BYREF
  const char *v8; // [rsp+40h] [rbp-9h]
  __int64 v9; // [rsp+48h] [rbp-1h]
  va_list v10; // [rsp+50h] [rbp+7h]
  __int64 v11; // [rsp+58h] [rbp+Fh]
  __int64 v12; // [rsp+60h] [rbp+17h]
  __int64 v13; // [rsp+68h] [rbp+1Fh]
  const char *v14; // [rsp+70h] [rbp+27h]
  int v15; // [rsp+78h] [rbp+2Fh]
  int v16; // [rsp+7Ch] [rbp+33h]
  __int64 v17; // [rsp+B8h] [rbp+6Fh] BYREF
  va_list va; // [rsp+B8h] [rbp+6Fh]
  __int64 v19; // [rsp+C0h] [rbp+77h]
  const char *v20; // [rsp+C8h] [rbp+7Fh]
  va_list va1; // [rsp+D0h] [rbp+87h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v17 = va_arg(va1, _QWORD);
  v19 = va_arg(va1, _QWORD);
  v20 = va_arg(va1, const char *);
  v3 = v20;
  v8 = "TxfInitializeTopsStream";
  v9 = 24LL;
  va_copy(v10, va);
  v12 = v19;
  v11 = 8LL;
  v13 = 16LL;
  if ( v20 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v20[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5;
  }
  v15 = v5;
  v16 = 0;
  if ( !v20 )
    v3 = "NULL";
  v14 = v3;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &txftxfdir_c1291, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v7);
}
