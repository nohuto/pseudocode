/*
 * XREFs of WPP_SF_qDDDD @ 0x1C0131A3C
 * Callers:
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C00010C0 (CTcpRecordSampleAndProcessAcknowledgement.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_c6c54297224837dad8ed61648ff15378_Traceguids);
}
