/*
 * XREFs of WPP_SF__IPV6_ @ 0x1C017EF58
 * Callers:
 *     Icmpv6pHandleEchoRequest @ 0x1C017ED14 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF__IPV6_(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_02fba691aaad04deb3e17d6396bb1a8c_Traceguids,
           a2,
           a4,
           16LL,
           0LL);
}
