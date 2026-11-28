/*
 * XREFs of WPP_SF__IPV4_d_IPV4_dd @ 0x1C0146248
 * Callers:
 *     WfpAleFindRemoteEndpoint @ 0x1C0009E20 (WfpAleFindRemoteEndpoint.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00260A0 (WfpAlepAuthorizeReceive.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C002BC1C (WfpAleInsertRemoteEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF__IPV4_d_IPV4_dd(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, char a5, __int64 a6, ...)
{
  __int64 v7; // [rsp+C0h] [rbp+38h] BYREF
  va_list va; // [rsp+C0h] [rbp+38h]
  va_list va1; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v7 = va_arg(va1, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64, __int64, char *, __int64, __int64, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           4LL,
           &a5,
           4LL,
           a6,
           4LL,
           (__int64 *)va,
           4LL,
           va1,
           4LL,
           0LL);
}
