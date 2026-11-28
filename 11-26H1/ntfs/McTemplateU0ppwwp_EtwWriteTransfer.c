/*
 * XREFs of McTemplateU0ppwwp_EtwWriteTransfer @ 0x140053960
 * Callers:
 *     TxfFsctlStartRm @ 0x140101AA4 (TxfFsctlStartRm.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0ppwwp_EtwWriteTransfer(__int64 a1, __int64 a2, ...)
{
  _BYTE v3[16]; // [rsp+30h] [rbp-61h] BYREF
  va_list v4; // [rsp+40h] [rbp-51h]
  __int64 v5; // [rsp+48h] [rbp-49h]
  va_list v6; // [rsp+50h] [rbp-41h]
  __int64 v7; // [rsp+58h] [rbp-39h]
  _DWORD *v8; // [rsp+60h] [rbp-31h]
  __int64 v9; // [rsp+68h] [rbp-29h]
  __int64 v10; // [rsp+70h] [rbp-21h]
  _DWORD v11[2]; // [rsp+78h] [rbp-19h] BYREF
  _DWORD *v12; // [rsp+80h] [rbp-11h]
  __int64 v13; // [rsp+88h] [rbp-9h]
  __int64 v14; // [rsp+90h] [rbp-1h]
  _DWORD v15[2]; // [rsp+98h] [rbp+7h] BYREF
  va_list v16; // [rsp+A0h] [rbp+Fh]
  __int64 v17; // [rsp+A8h] [rbp+17h]
  __int64 v18; // [rsp+E0h] [rbp+4Fh] BYREF
  va_list va; // [rsp+E0h] [rbp+4Fh]
  __int64 v20; // [rsp+E8h] [rbp+57h] BYREF
  va_list va1; // [rsp+E8h] [rbp+57h]
  __int64 v22; // [rsp+F0h] [rbp+5Fh]
  __int64 v23; // [rsp+F8h] [rbp+67h]
  __int64 v24; // [rsp+100h] [rbp+6Fh]
  __int64 v25; // [rsp+108h] [rbp+77h]
  va_list va2; // [rsp+110h] [rbp+7Fh] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v18 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v20 = va_arg(va2, _QWORD);
  v22 = va_arg(va2, _QWORD);
  v23 = va_arg(va2, _QWORD);
  v24 = va_arg(va2, _QWORD);
  v25 = va_arg(va2, _QWORD);
  v9 = 2LL;
  v11[1] = 0;
  v15[1] = 0;
  va_copy(v4, va);
  v5 = 8LL;
  va_copy(v6, va1);
  v7 = 8LL;
  v8 = v11;
  v10 = v23;
  v13 = 2LL;
  v11[0] = (unsigned __int16)(2 * v22);
  v12 = v15;
  v14 = v25;
  v17 = 8LL;
  v15[0] = (unsigned __int16)(2 * v24);
  va_copy(v16, va2);
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &txfctrl_c4435, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)v3);
}
