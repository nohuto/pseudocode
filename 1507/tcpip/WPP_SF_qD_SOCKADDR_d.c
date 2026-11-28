/*
 * XREFs of WPP_SF_qD_SOCKADDR_d @ 0x1C0134790
 * Callers:
 *     RawBindEndpointRequestInspectComplete @ 0x1C00943C0 (RawBindEndpointRequestInspectComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qD_SOCKADDR_d(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+A8h] [rbp+20h] BYREF
  va_list va; // [rsp+A8h] [rbp+20h]
  __int64 v6; // [rsp+B0h] [rbp+28h] BYREF
  va_list va1; // [rsp+B0h] [rbp+28h]
  __int64 v8; // [rsp+B8h] [rbp+30h]
  va_list va2; // [rsp+C0h] [rbp+38h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v6 = va_arg(va2, _QWORD);
  v8 = va_arg(va2, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int64 *, __int64, __int64 *, __int64, __int64, __int64, _QWORD, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_3032e1ab51f8cf76488e8940e89c7628_Traceguids,
           a2,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           4LL,
           v8 + 8,
           2LL,
           *(_QWORD *)v8,
           *(unsigned __int16 *)(v8 + 8),
           va2,
           4LL,
           0LL);
}
