/*
 * XREFs of McTemplateK0ppqqqqqqPR7_EtwWriteTransfer
 * Callers:
 *     ?ReportState@DXGTRACKEDWORKLOAD@@QEAAXI@Z
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS McTemplateK0ppqqqqqqPR7_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, ...)
{
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-99h] BYREF
  va_list v5; // [rsp+40h] [rbp-89h]
  __int64 v6; // [rsp+48h] [rbp-81h]
  va_list v7; // [rsp+50h] [rbp-79h]
  __int64 v8; // [rsp+58h] [rbp-71h]
  va_list v9; // [rsp+60h] [rbp-69h]
  __int64 v10; // [rsp+68h] [rbp-61h]
  va_list v11; // [rsp+70h] [rbp-59h]
  __int64 v12; // [rsp+78h] [rbp-51h]
  va_list v13; // [rsp+80h] [rbp-49h]
  __int64 v14; // [rsp+88h] [rbp-41h]
  va_list v15; // [rsp+90h] [rbp-39h]
  __int64 v16; // [rsp+98h] [rbp-31h]
  va_list v17; // [rsp+A0h] [rbp-29h]
  __int64 v18; // [rsp+A8h] [rbp-21h]
  va_list v19; // [rsp+B0h] [rbp-19h]
  __int64 v20; // [rsp+B8h] [rbp-11h]
  __int64 v21; // [rsp+C0h] [rbp-9h]
  int v22; // [rsp+C8h] [rbp-1h]
  int v23; // [rsp+CCh] [rbp+3h]
  __int64 v24; // [rsp+108h] [rbp+3Fh] BYREF
  __int64 v25; // [rsp+110h] [rbp+47h] BYREF
  __int64 v26; // [rsp+118h] [rbp+4Fh] BYREF
  __int64 v27; // [rsp+120h] [rbp+57h] BYREF
  __int64 v28; // [rsp+128h] [rbp+5Fh] BYREF
  __int64 v29; // [rsp+130h] [rbp+67h] BYREF
  __int64 v30; // [rsp+138h] [rbp+6Fh] BYREF
  __int64 v31; // [rsp+140h] [rbp+77h] BYREF
  __int64 v32; // [rsp+148h] [rbp+7Fh]
  va_list va8; // [rsp+150h] [rbp+87h] BYREF
  va_list va; // [rsp+108h] [rbp+3Fh]
  va_list va1; // [rsp+110h] [rbp+47h]
  va_list va2; // [rsp+118h] [rbp+4Fh]
  va_list va3; // [rsp+120h] [rbp+57h]
  va_list va4; // [rsp+128h] [rbp+5Fh]
  va_list va5; // [rsp+130h] [rbp+67h]
  va_list va6; // [rsp+138h] [rbp+6Fh]
  va_list va7; // [rsp+140h] [rbp+77h]

  va_start(va8, a3);
  va_start(va7, a3);
  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v24 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v25 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v26 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v27 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v28 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v29 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v30 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v31 = va_arg(va8, _QWORD);
  v32 = va_arg(va8, _QWORD);
  v6 = 8LL;
  v8 = 8LL;
  va_copy(v5, va);
  v10 = 4LL;
  va_copy(v7, va1);
  v12 = 4LL;
  va_copy(v9, va2);
  va_copy(v11, va3);
  va_copy(v13, va4);
  va_copy(v15, va5);
  va_copy(v17, va6);
  va_copy(v19, va7);
  v21 = v32;
  v22 = 8 * v31;
  v14 = 4LL;
  v16 = 4LL;
  v18 = 4LL;
  v20 = 4LL;
  v23 = 0;
  return McGenEventWrite_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, a2, 0LL, 0xAu, &v4);
}
