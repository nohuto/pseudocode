/*
 * XREFs of McTemplateK0pqzx_EtwWriteTransfer @ 0x1401139A0
 * Callers:
 *     TcpDisconnectTcb @ 0x1400C2280 (TcpDisconnectTcb.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pqzx_EtwWriteTransfer(REGHANDLE *a1, __int64 a2, const GUID *a3, ...)
{
  const wchar_t *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  _BYTE v8[16]; // [rsp+30h] [rbp-21h] BYREF
  va_list v9; // [rsp+40h] [rbp-11h]
  __int64 v10; // [rsp+48h] [rbp-9h]
  va_list v11; // [rsp+50h] [rbp-1h]
  __int64 v12; // [rsp+58h] [rbp+7h]
  const wchar_t *v13; // [rsp+60h] [rbp+Fh]
  int v14; // [rsp+68h] [rbp+17h]
  int v15; // [rsp+6Ch] [rbp+1Bh]
  va_list v16; // [rsp+70h] [rbp+1Fh]
  __int64 v17; // [rsp+78h] [rbp+27h]
  __int64 v18; // [rsp+B8h] [rbp+67h] BYREF
  va_list va; // [rsp+B8h] [rbp+67h]
  __int64 v20; // [rsp+C0h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+C0h] [rbp+6Fh]
  const wchar_t *v22; // [rsp+C8h] [rbp+77h]
  va_list va2; // [rsp+D0h] [rbp+7Fh] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v18 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v20 = va_arg(va2, _QWORD);
  v22 = va_arg(va2, const wchar_t *);
  v10 = 8LL;
  va_copy(v9, va);
  v4 = v22;
  va_copy(v11, va1);
  v12 = 4LL;
  if ( v22 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v22[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v14 = v6;
  v15 = 0;
  if ( !v22 )
    v4 = L"NULL";
  v17 = 8LL;
  v13 = v4;
  va_copy(v16, va2);
  return McGenEventWrite_EtwWriteTransfer(a1, &TCP_DISCONNECT, a3, 5u, (PEVENT_DATA_DESCRIPTOR)v8);
}
