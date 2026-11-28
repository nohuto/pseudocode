/*
 * XREFs of WPP_SF_hD @ 0x1C01333EC
 * Callers:
 *     UdpTlProviderEndpoint @ 0x1C0020FC0 (UdpTlProviderEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C0132584 (UdpCreateEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_hD(__int64 a1, __int64 a2, __int64 a3, __int16 a4, ...)
{
  __int16 v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int16 *, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_d42345a9337ff5384ee5963b10017181_Traceguids,
           16LL,
           &v5,
           2LL,
           (__int64 *)va,
           4LL,
           0LL);
}
