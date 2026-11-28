/*
 * XREFs of McTemplateK0qbr0br0xxqh_EtwWriteTransfer @ 0x140128D70
 * Callers:
 *     LruCleanupDpcRoutine @ 0x140019290 (LruCleanupDpcRoutine.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0qbr0br0xxqh_EtwWriteTransfer(
        _DWORD a1,
        _DWORD a2,
        _DWORD a3,
        int a4,
        __int64 a5,
        __int64 a6,
        char a7,
        char a8,
        ...)
{
  _BYTE v9[16]; // [rsp+30h] [rbp-69h] BYREF
  int *v10; // [rsp+40h] [rbp-59h]
  __int64 v11; // [rsp+48h] [rbp-51h]
  __int64 v12; // [rsp+50h] [rbp-49h]
  int v13; // [rsp+58h] [rbp-41h]
  int v14; // [rsp+5Ch] [rbp-3Dh]
  __int64 v15; // [rsp+60h] [rbp-39h]
  int v16; // [rsp+68h] [rbp-31h]
  int v17; // [rsp+6Ch] [rbp-2Dh]
  char *v18; // [rsp+70h] [rbp-29h]
  __int64 v19; // [rsp+78h] [rbp-21h]
  char *v20; // [rsp+80h] [rbp-19h]
  __int64 v21; // [rsp+88h] [rbp-11h]
  va_list v22; // [rsp+90h] [rbp-9h]
  __int64 v23; // [rsp+98h] [rbp-1h]
  va_list v24; // [rsp+A0h] [rbp+7h]
  __int64 v25; // [rsp+A8h] [rbp+Fh]
  int v26; // [rsp+E8h] [rbp+4Fh] BYREF
  __int64 v27; // [rsp+110h] [rbp+77h] BYREF
  va_list va; // [rsp+110h] [rbp+77h]
  va_list va1; // [rsp+118h] [rbp+7Fh] BYREF

  va_start(va1, a8);
  va_start(va, a8);
  v27 = va_arg(va1, _QWORD);
  v26 = a4;
  v13 = a4;
  v16 = a4;
  v10 = &v26;
  v12 = a5;
  v15 = a6;
  v18 = &a7;
  v20 = &a8;
  va_copy(v22, va);
  va_copy(v24, va1);
  v14 = 0;
  v17 = 0;
  v11 = 4LL;
  v19 = 8LL;
  v21 = 8LL;
  v23 = 4LL;
  v25 = 2LL;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &REMOTEENDPOINT_CLEANUP_V0,
           &MICROSOFT_TCPIP_PROVIDER,
           8u,
           (PEVENT_DATA_DESCRIPTOR)v9);
}
