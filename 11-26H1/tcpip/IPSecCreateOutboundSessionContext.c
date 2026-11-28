/*
 * XREFs of IPSecCreateOutboundSessionContext @ 0x1402800F8
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x140101450 (IPSecSetupTunnelSendInjectionContext.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1402802B4 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IPSecCreateOutboundSessionContext(void **a1, int a2)
{
  __int64 v3; // rdi

  if ( a2 )
  {
    v3 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_140230CD0, a1);
    if ( !v3 )
    {
      memset(*a1, 0, 0x278uLL);
      *(_DWORD *)*a1 |= 8u;
      goto LABEL_4;
    }
LABEL_8:
    WfpReportErrorIPSec(v3, (int)"IPSecCreateOutboundSessionContext", 198);
    return v3;
  }
  v3 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_140230CC0, a1);
  if ( v3 )
    goto LABEL_8;
  memset(*a1, 0, 0x208uLL);
  *(_DWORD *)*a1 |= 4u;
LABEL_4:
  *(_DWORD *)*a1 |= 2u;
  return v3;
}
