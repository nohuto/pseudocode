/*
 * XREFs of WPP_SF__IPV6_d_IPV6_dd @ 0x1C01462D0
 * Callers:
 *     WfpAleFindRemoteEndpoint @ 0x1C0009E20 (WfpAleFindRemoteEndpoint.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00260A0 (WfpAlepAuthorizeReceive.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C002BC1C (WfpAleInsertRemoteEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF__IPV6_d_IPV6_dd(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, ...)
{
  __int64 v5; // [rsp+B0h] [rbp+28h] BYREF
  va_list va; // [rsp+B0h] [rbp+28h]
  __int64 v7; // [rsp+B8h] [rbp+30h]
  __int64 v8; // [rsp+C0h] [rbp+38h] BYREF
  va_list va1; // [rsp+C0h] [rbp+38h]
  va_list va2; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v5 = va_arg(va1, _QWORD);
  v7 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v8 = va_arg(va2, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64, __int64, __int64 *, __int64, __int64, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           16LL,
           (__int64 *)va,
           4LL,
           v7,
           16LL,
           (__int64 *)va1,
           4LL,
           va2,
           4LL,
           0LL);
}
