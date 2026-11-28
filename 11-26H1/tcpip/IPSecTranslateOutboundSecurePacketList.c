/*
 * XREFs of IPSecTranslateOutboundSecurePacketList @ 0x1402811A4
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x14007D7F0 (IpSecTlPacketsOutProcessing.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1400E3690 (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     ReferenceRemove @ 0x14011616C (ReferenceRemove.c)
 *     WfpFreeToNPagedLookAsideList @ 0x140116A0C (WfpFreeToNPagedLookAsideList.c)
 *     IPSecNsProcessOutboundSecurePacketList @ 0x140281284 (IPSecNsProcessOutboundSecurePacketList.c)
 */

__int64 __fastcall IPSecTranslateOutboundSecurePacketList(int a1, int a2, int a3, int a4, __int64 a5, __int64 a6)
{
  volatile signed __int32 *v6; // rdi
  BOOL v11; // eax
  __int64 v12; // rbx
  __int64 v14; // rcx
  PVOID v15[9]; // [rsp+40h] [rbp-48h] BYREF

  v6 = 0LL;
  v15[0] = 0LL;
  if ( a5 )
  {
    IPSecGetNsConnectionEntryFromEndpointHeaderSafe(a5, v15, a3);
    v6 = (volatile signed __int32 *)v15[0];
    v11 = (*(_DWORD *)(a5 + 48) & 0x10) != 0;
  }
  else
  {
    v11 = 0;
  }
  if ( v6 || (v12 = 0LL, a1 == 1) )
  {
    v12 = IPSecNsProcessOutboundSecurePacketList(a1, a2, a3, a4, (__int64)v6, a6, v11);
    if ( v6 && !(unsigned int)ReferenceRemove(v14, v6 + 20) )
      WfpFreeToNPagedLookAsideList(&gIPSecConnentryLookaside, v15);
    if ( v12 )
      WfpReportErrorIPSec(v12, (int)"IPSecTranslateOutboundSecurePacketList", 6185);
  }
  return v12;
}
