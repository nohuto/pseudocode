/*
 * XREFs of WPP_SF_qqDddd @ 0x1C012F664
 * Callers:
 *     TcpOffloadReceiveRequestComplete @ 0x1C012E300 (TcpOffloadReceiveRequestComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqDddd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4d70b05e94d6e44e666846b4d22f1129_Traceguids);
}
