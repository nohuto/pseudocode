/*
 * XREFs of IPSecCreateCleartextPendCtxt @ 0x1C01F52B4
 * Callers:
 *     IpSecGetSessionInformation @ 0x1C01F82E8 (IpSecGetSessionInformation.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00916D8 (WfpNamedPoolFree.c)
 *     WfpReportErrorIPSec @ 0x1C0154178 (WfpReportErrorIPSec.c)
 *     WPP_SF_q @ 0x1C017339C (WPP_SF_q.c)
 *     IPSecDeepCopyPacket @ 0x1C01F5378 (IPSecDeepCopyPacket.c)
 *     IPsecCreatePktPendCtxt @ 0x1C01F7598 (IPsecCreatePktPendCtxt.c)
 */

__int64 __fastcall IPSecCreateCleartextPendCtxt(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rcx
  __int64 PktPendCtxt; // rbx
  PVOID v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x19u, (__int64)&WPP_9614eb4b6d0c042cac7e3f5a32e786ca_Traceguids, a1);
  }
  PktPendCtxt = IPsecCreatePktPendCtxt(a1, a2, a3);
  if ( PktPendCtxt || (PktPendCtxt = IPSecDeepCopyPacket(v6, *a3, 1LL)) != 0 )
  {
    v9 = (PVOID)*a3;
    WfpNamedPoolFree(0x70617049u, &v9);
    *a3 = 0LL;
    WfpReportErrorIPSec(PktPendCtxt, "IPSecCreateCleartextPendCtxt");
  }
  return PktPendCtxt;
}
