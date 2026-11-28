/*
 * XREFs of Template_ppxqp @ 0x1C018A7C4
 * Callers:
 *     NdkpiRegisterMr @ 0x1C0189550 (NdkpiRegisterMr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

NTSTATUS Template_ppxqp(_DWORD a1, _DWORD a2, const GUID *a3, __int64 a4, char a5, char a6, ...)
{
  _QWORD UserData[10]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v8; // [rsp+B8h] [rbp+5Fh] BYREF
  __int64 v9; // [rsp+D0h] [rbp+77h] BYREF
  va_list va; // [rsp+D0h] [rbp+77h]
  va_list va1; // [rsp+D8h] [rbp+7Fh] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v9 = va_arg(va1, _QWORD);
  v8 = a4;
  UserData[0] = &v8;
  UserData[1] = 8LL;
  UserData[2] = &a5;
  UserData[3] = 8LL;
  UserData[4] = &a6;
  va_copy((va_list)&UserData[6], va);
  va_copy((va_list)&UserData[8], va1);
  UserData[5] = 8LL;
  UserData[7] = 4LL;
  UserData[9] = 8LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, &NDKPI_REGISTER_MR, a3, 5u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
