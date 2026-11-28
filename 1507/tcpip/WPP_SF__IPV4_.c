/*
 * XREFs of WPP_SF__IPV4_ @ 0x1C0179B80
 * Callers:
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01790B4 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1C01793C8 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01797C4 (Ipv4pHandleTimestampRequest.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF__IPV4_(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_7cbfbffd83f4851ae12ef2061a822163_Traceguids,
           a2,
           a4,
           4LL,
           0LL);
}
