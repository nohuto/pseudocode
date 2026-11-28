/*
 * XREFs of InetTraceConfigData @ 0x1C00781A0
 * Callers:
 *     TcpTlProviderIoControl @ 0x1C0078100 (TcpTlProviderIoControl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall InetTraceConfigData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7))(_QWORD, _QWORD, _QWORD)
{
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD); // rax
  _DWORD v8[4]; // [rsp+30h] [rbp-28h] BYREF

  result = qword_1C01C6B20;
  if ( qword_1C01C6B20 )
  {
    v8[1] = -1;
    v8[0] = a5;
    v8[3] = a7;
    v8[2] = 0x10000;
    return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C01C6B20(2833LL, v8, 16LL);
  }
  return result;
}
