/*
 * XREFs of McTemplateU0ppwwpiddd_EtwWriteTransfer @ 0x14003EB84
 * Callers:
 *     NtfsHandlePagingFile @ 0x14001EEC0 (NtfsHandlePagingFile.c)
 *     NtfsCheckExistingFile @ 0x14015EA80 (NtfsCheckExistingFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1401CDFC0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401D5830 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenFile @ 0x140205BA0 (NtfsOpenFile.c)
 *     NtfsOpenFcbById @ 0x140208440 (NtfsOpenFcbById.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0ppwwpiddd_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, ...)
{
  _BYTE v3[16]; // [rsp+30h] [rbp-C1h] BYREF
  va_list v4; // [rsp+40h] [rbp-B1h]
  __int64 v5; // [rsp+48h] [rbp-A9h]
  va_list v6; // [rsp+50h] [rbp-A1h]
  __int64 v7; // [rsp+58h] [rbp-99h]
  _DWORD *v8; // [rsp+60h] [rbp-91h]
  __int64 v9; // [rsp+68h] [rbp-89h]
  __int64 v10; // [rsp+70h] [rbp-81h]
  _DWORD v11[2]; // [rsp+78h] [rbp-79h] BYREF
  _DWORD *v12; // [rsp+80h] [rbp-71h]
  __int64 v13; // [rsp+88h] [rbp-69h]
  __int64 v14; // [rsp+90h] [rbp-61h]
  _DWORD v15[2]; // [rsp+98h] [rbp-59h] BYREF
  va_list v16; // [rsp+A0h] [rbp-51h]
  __int64 v17; // [rsp+A8h] [rbp-49h]
  va_list v18; // [rsp+B0h] [rbp-41h]
  __int64 v19; // [rsp+B8h] [rbp-39h]
  va_list v20; // [rsp+C0h] [rbp-31h]
  __int64 v21; // [rsp+C8h] [rbp-29h]
  va_list v22; // [rsp+D0h] [rbp-21h]
  __int64 v23; // [rsp+D8h] [rbp-19h]
  va_list v24; // [rsp+E0h] [rbp-11h]
  __int64 v25; // [rsp+E8h] [rbp-9h]
  __int64 v26; // [rsp+120h] [rbp+2Fh] BYREF
  va_list va; // [rsp+120h] [rbp+2Fh]
  __int64 v28; // [rsp+128h] [rbp+37h] BYREF
  va_list va1; // [rsp+128h] [rbp+37h]
  __int64 v30; // [rsp+130h] [rbp+3Fh]
  __int64 v31; // [rsp+138h] [rbp+47h]
  __int64 v32; // [rsp+140h] [rbp+4Fh]
  __int64 v33; // [rsp+148h] [rbp+57h]
  __int64 v34; // [rsp+150h] [rbp+5Fh] BYREF
  va_list va2; // [rsp+150h] [rbp+5Fh]
  __int64 v36; // [rsp+158h] [rbp+67h] BYREF
  va_list va3; // [rsp+158h] [rbp+67h]
  __int64 v38; // [rsp+160h] [rbp+6Fh] BYREF
  va_list va4; // [rsp+160h] [rbp+6Fh]
  __int64 v40; // [rsp+168h] [rbp+77h] BYREF
  va_list va5; // [rsp+168h] [rbp+77h]
  va_list va6; // [rsp+170h] [rbp+7Fh] BYREF

  va_start(va6, a2);
  va_start(va5, a2);
  va_start(va4, a2);
  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v26 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v28 = va_arg(va2, _QWORD);
  v30 = va_arg(va2, _QWORD);
  v31 = va_arg(va2, _QWORD);
  v32 = va_arg(va2, _QWORD);
  v33 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v34 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v36 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v38 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v40 = va_arg(va6, _QWORD);
  v5 = 8LL;
  v11[1] = 0;
  va_copy(v4, va);
  v15[1] = 0;
  va_copy(v6, va1);
  v7 = 8LL;
  v8 = v11;
  v10 = v31;
  v9 = 2LL;
  v11[0] = (unsigned __int16)(2 * v30);
  v12 = v15;
  v14 = v33;
  v13 = 2LL;
  v15[0] = (unsigned __int16)(2 * v32);
  va_copy(v16, va2);
  va_copy(v18, va3);
  va_copy(v20, va4);
  va_copy(v22, va5);
  va_copy(v24, va6);
  v17 = 8LL;
  v19 = 8LL;
  v21 = 4LL;
  v23 = 4LL;
  v25 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 0xCu, (PEVENT_DATA_DESCRIPTOR)v3);
}
