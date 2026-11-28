/*
 * XREFs of McTemplateK0pqqbr2qbr4qq_EtwWriteTransfer @ 0x14016E688
 * Callers:
 *     RawSendMessages @ 0x140085068 (RawSendMessages.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pqqbr2qbr4qq_EtwWriteTransfer(REGHANDLE *a1, __int64 a2, const GUID *a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-81h] BYREF
  va_list v5; // [rsp+40h] [rbp-71h]
  __int64 v6; // [rsp+48h] [rbp-69h]
  va_list v7; // [rsp+50h] [rbp-61h]
  __int64 v8; // [rsp+58h] [rbp-59h]
  va_list v9; // [rsp+60h] [rbp-51h]
  __int64 v10; // [rsp+68h] [rbp-49h]
  __int64 v11; // [rsp+70h] [rbp-41h]
  int v12; // [rsp+78h] [rbp-39h]
  int v13; // [rsp+7Ch] [rbp-35h]
  va_list v14; // [rsp+80h] [rbp-31h]
  __int64 v15; // [rsp+88h] [rbp-29h]
  __int64 v16; // [rsp+90h] [rbp-21h]
  int v17; // [rsp+98h] [rbp-19h]
  int v18; // [rsp+9Ch] [rbp-15h]
  va_list v19; // [rsp+A0h] [rbp-11h]
  __int64 v20; // [rsp+A8h] [rbp-9h]
  va_list v21; // [rsp+B0h] [rbp-1h]
  __int64 v22; // [rsp+B8h] [rbp+7h]
  __int64 v23; // [rsp+F8h] [rbp+47h] BYREF
  va_list va; // [rsp+F8h] [rbp+47h]
  __int64 v25; // [rsp+100h] [rbp+4Fh] BYREF
  va_list va1; // [rsp+100h] [rbp+4Fh]
  __int64 v27; // [rsp+108h] [rbp+57h] BYREF
  va_list va2; // [rsp+108h] [rbp+57h]
  __int64 v29; // [rsp+110h] [rbp+5Fh]
  __int64 v30; // [rsp+118h] [rbp+67h] BYREF
  va_list va3; // [rsp+118h] [rbp+67h]
  __int64 v32; // [rsp+120h] [rbp+6Fh]
  __int64 v33; // [rsp+128h] [rbp+77h] BYREF
  va_list va4; // [rsp+128h] [rbp+77h]
  va_list va5; // [rsp+130h] [rbp+7Fh] BYREF

  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v23 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v25 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v27 = va_arg(va3, _QWORD);
  v29 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v30 = va_arg(va4, _QWORD);
  v32 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v33 = va_arg(va5, _QWORD);
  v6 = 8LL;
  v13 = 0;
  va_copy(v5, va);
  v18 = 0;
  va_copy(v7, va1);
  v8 = 4LL;
  va_copy(v9, va2);
  v11 = v29;
  v12 = v27;
  va_copy(v14, va3);
  v16 = v32;
  v17 = v30;
  va_copy(v19, va4);
  va_copy(v21, va5);
  v10 = 4LL;
  v15 = 4LL;
  v20 = 4LL;
  v22 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, &RAW_SEND_MESSAGES_FAILURE, a3, 9u, (PEVENT_DATA_DESCRIPTOR)v4);
}
