/*
 * XREFs of IPSecCreateCleartextPendCtxt
 * Callers:
 *     IpSecGetSessionInformation
 * Callees:
 *     IPsecCreatePktPendCtxt
 *     IPSecDeepCopyPacket
 *     WfpNamedPoolFree
 *     WfpReportErrorIPSec
 *     WPP_SF_q
 */

__int64 __fastcall IPSecCreateCleartextPendCtxt(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // rcx
  __int64 PktPendCtxt; // rbx
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x22u, (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids, a1);
  }
  PktPendCtxt = IPsecCreatePktPendCtxt(a1, a2, a3);
  if ( PktPendCtxt || (PktPendCtxt = IPSecDeepCopyPacket(v6, *a3, 1)) != 0 )
  {
    v9 = *a3;
    WfpNamedPoolFree('papI', (PVOID *)&v9);
    *a3 = 0LL;
    WfpReportErrorIPSec(PktPendCtxt, "IPSecCreateCleartextPendCtxt", 7063LL);
  }
  return PktPendCtxt;
}
