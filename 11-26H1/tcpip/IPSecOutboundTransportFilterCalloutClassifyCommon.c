/*
 * XREFs of IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x14027FD98
 * Callers:
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x14027FB00 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x14027FC50 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     IPSecFireDiagEvent @ 0x1400280C8 (IPSecFireDiagEvent.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x14008EF08 (WfpErrorToNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IpSecSetSecurityContext @ 0x140101540 (IpSecSetSecurityContext.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecCleanupInboundPacketState @ 0x1402767F0 (IPSecCleanupInboundPacketState.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x140276820 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecDoesSendPacketNeedTransportClassification @ 0x14027FEE0 (IPSecDoesSendPacketNeedTransportClassification.c)
 *     IPSecPopulateOutboundSessionSecurityContextCommon @ 0x14027FF38 (IPSecPopulateOutboundSessionSecurityContextCommon.c)
 */

int *__fastcall IPSecOutboundTransportFilterCalloutClassifyCommon(
        _BYTE *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char *Entry,
        int *a8)
{
  int v12; // edi
  char *SecurityContext; // rax
  char *v14; // rbx
  __int64 v15; // rax
  unsigned int v16; // ebp
  __int64 v17; // rax
  int *result; // rax
  int v19; // r14d
  int v20; // eax

  v12 = 4098;
  if ( IpSecGetSecurityContext(a3) && (*(_DWORD *)IpSecGetSecurityContext(a3) & 1) != 0 )
    IPSecCleanupInboundPacketState(a3);
  if ( !IPSecDoesSendPacketNeedTransportClassification(a3) )
  {
    SecurityContext = (char *)IpSecGetSecurityContext(a3);
    Entry = SecurityContext;
    v14 = SecurityContext;
    if ( SecurityContext )
    {
      *(_DWORD *)SecurityContext |= 4u;
      goto LABEL_6;
    }
    v15 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_140230CC0, &Entry);
    v14 = Entry;
    v16 = v15;
    if ( v15 )
    {
      v19 = 0;
      WfpReportErrorIPSec(v15, (int)"IPSecCreateOutboundSessionContext", 198);
    }
    else
    {
      memset(Entry, 0, 0x208uLL);
      *(_DWORD *)v14 = 6;
      v17 = IpSecSetSecurityContext(a3, (__int64)v14);
      v16 = v17;
      if ( !v17 )
      {
LABEL_6:
        IPSecPopulateOutboundSessionSecurityContextCommon((_DWORD)a1, a2, a4, a5, a6, (__int64)v14);
        goto LABEL_7;
      }
      v19 = 1;
    }
    v12 = 4097;
    if ( v14 && v19 )
      IPSecDestroyOutboundSessionContextEx(v14, 1);
    v20 = WfpErrorToNtStatus(v16);
    IPSecFireDiagEvent(a1, 0LL, a4, 0, 0, v20, a3);
    if ( a6 )
      *(_BYTE *)(a6 + 392) = 1;
  }
LABEL_7:
  result = a8;
  *a8 = v12;
  return result;
}
