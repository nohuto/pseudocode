/*
 * XREFs of IPSecOutboundTransportFilterCalloutClassifyCommon
 * Callers:
 *     IPSecOutboundTransportFilterCalloutClassifyV4
 *     IPSecOutboundTransportFilterCalloutClassifyV6
 * Callees:
 *     IPSecCleanupInboundPacketState
 *     IPSecDestroyOutboundSessionContextEx
 *     IPSecDoesSendPacketNeedTransportClassification
 *     IPSecFireDiagEvent
 *     IpSecGetSecurityContext
 *     IPSecPopulateOutboundSessionSecurityContextCommon
 *     IpSecSetSecurityContext
 *     memset
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpErrorToNtStatus
 *     WfpReportErrorIPSec
 */

int *__fastcall IPSecOutboundTransportFilterCalloutClassifyCommon(
        int *a1,
        __int64 a2,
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
  {
    IPSecCleanupInboundPacketState(a3);
  }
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
      WfpReportErrorIPSec(v15, "IPSecCreateOutboundSessionContext", 198LL);
    }
    else
    {
      memset(Entry, 0, 0x208uLL);
      *(_DWORD *)v14 = 6;
      v17 = IpSecSetSecurityContext((NET_BUFFER_LIST *)a3, (__int64)v14);
      v16 = v17;
      if ( !v17 )
      {
LABEL_6:
        IPSecPopulateOutboundSessionSecurityContextCommon((__int64)a1, a2, a4, a5, a6, (__int64)v14);
        goto LABEL_7;
      }
      v19 = 1;
    }
    v12 = 4097;
    if ( v14 && v19 )
    {
      IPSecDestroyOutboundSessionContextEx(v14, 1);
    }
    v20 = WfpErrorToNtStatus(v16);
    IPSecFireDiagEvent(a1, 0LL, a4, 0, 0, v20, a3);
    if ( a6 )
    {
      *(_BYTE *)(a6 + 392) = 1;
    }
  }
LABEL_7:
  result = a8;
  *a8 = v12;
  return result;
}
