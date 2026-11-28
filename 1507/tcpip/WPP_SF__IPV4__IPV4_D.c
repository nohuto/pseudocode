/*
 * XREFs of WPP_SF__IPV4__IPV4_D @ 0x1C0178AB4
 * Callers:
 *     Ipv4pReassemblyTimeout @ 0x1C00AB5E0 (Ipv4pReassemblyTimeout.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF__IPV4__IPV4_D(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, ...)
{
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64, __int64, __int64, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_2ce1ddaaabe6c241e6a1884dbb7d9886_Traceguids,
           22LL,
           a4,
           4LL,
           a5,
           4LL,
           (__int64 *)va,
           4LL,
           0LL);
}
