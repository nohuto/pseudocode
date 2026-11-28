/*
 * XREFs of McTemplateK0ppq_EtwWriteTransfer @ 0x140005654
 * Callers:
 *     Etw_UcxControllerRundown @ 0x140004A94 (Etw_UcxControllerRundown.c)
 *     Etw_UcxControllerStateMachineEvent @ 0x140004D00 (Etw_UcxControllerStateMachineEvent.c)
 *     Etw_UcxEndpointRundown @ 0x140004DC8 (Etw_UcxEndpointRundown.c)
 *     Etw_UcxEndpointStateMachineEvent @ 0x1400055D0 (Etw_UcxEndpointStateMachineEvent.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140006BC0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x140024800 (__security_check_cookie.c)
 */

__int64 McTemplateK0ppq_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-50h] BYREF
  va_list v5; // [rsp+40h] [rbp-40h]
  __int64 v6; // [rsp+48h] [rbp-38h]
  va_list v7; // [rsp+50h] [rbp-30h]
  __int64 v8; // [rsp+58h] [rbp-28h]
  va_list v9; // [rsp+60h] [rbp-20h]
  __int64 v10; // [rsp+68h] [rbp-18h]
  __int64 v11; // [rsp+A8h] [rbp+28h] BYREF
  va_list va; // [rsp+A8h] [rbp+28h]
  __int64 v13; // [rsp+B0h] [rbp+30h] BYREF
  va_list va1; // [rsp+B0h] [rbp+30h]
  va_list va2; // [rsp+B8h] [rbp+38h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  v6 = 8LL;
  va_copy(v5, va);
  v8 = 8LL;
  va_copy(v7, va1);
  va_copy(v9, va2);
  v10 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 4LL, v4);
}
