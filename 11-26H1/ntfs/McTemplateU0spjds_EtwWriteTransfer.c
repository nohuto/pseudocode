/*
 * XREFs of McTemplateU0spjds_EtwWriteTransfer @ 0x1400529D0
 * Callers:
 *     TxfStartRm @ 0x1401E20EC (TxfStartRm.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0spjds_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  const char *v3; // rcx
  __int64 v4; // rax
  int v5; // eax
  _BYTE v7[16]; // [rsp+30h] [rbp-31h] BYREF
  const char *v8; // [rsp+40h] [rbp-21h]
  __int64 v9; // [rsp+48h] [rbp-19h]
  va_list v10; // [rsp+50h] [rbp-11h]
  __int64 v11; // [rsp+58h] [rbp-9h]
  __int64 v12; // [rsp+60h] [rbp-1h]
  __int64 v13; // [rsp+68h] [rbp+7h]
  va_list v14; // [rsp+70h] [rbp+Fh]
  __int64 v15; // [rsp+78h] [rbp+17h]
  const char *v16; // [rsp+80h] [rbp+1Fh]
  int v17; // [rsp+88h] [rbp+27h]
  int v18; // [rsp+8Ch] [rbp+2Bh]
  __int64 v19; // [rsp+C8h] [rbp+67h] BYREF
  va_list va; // [rsp+C8h] [rbp+67h]
  __int64 v21; // [rsp+D0h] [rbp+6Fh]
  __int64 v22; // [rsp+D8h] [rbp+77h] BYREF
  va_list va1; // [rsp+D8h] [rbp+77h]
  const char *v24; // [rsp+E0h] [rbp+7Fh]
  va_list va2; // [rsp+E8h] [rbp+87h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v19 = va_arg(va1, _QWORD);
  v21 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v22 = va_arg(va2, _QWORD);
  v24 = va_arg(va2, const char *);
  v3 = v24;
  v8 = "TxfStartRm";
  v9 = 11LL;
  va_copy(v10, va);
  v12 = v21;
  va_copy(v14, va1);
  v11 = 8LL;
  v13 = 16LL;
  v15 = 4LL;
  if ( v24 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v24[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5;
  }
  v17 = v5;
  v18 = 0;
  if ( !v24 )
    v3 = "NULL";
  v16 = v3;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &txfcallbacks_c28973, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v7);
}
