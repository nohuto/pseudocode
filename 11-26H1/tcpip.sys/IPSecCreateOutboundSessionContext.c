/*
 * XREFs of IPSecCreateOutboundSessionContext
 * Callers:
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 *     IPSecSetupTunnelSendInjectionContext
 * Callees:
 *     memset
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpReportErrorIPSec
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
    WfpReportErrorIPSec(v3, "IPSecCreateOutboundSessionContext", 198LL);
    return v3;
  }
  v3 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_140230CC0, a1);
  if ( v3 )
  {
    goto LABEL_8;
  }
  memset(*a1, 0, 0x208uLL);
  *(_DWORD *)*a1 |= 4u;
LABEL_4:
  *(_DWORD *)*a1 |= 2u;
  return v3;
}
