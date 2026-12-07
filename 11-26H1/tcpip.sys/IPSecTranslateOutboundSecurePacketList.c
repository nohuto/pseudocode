/*
 * XREFs of IPSecTranslateOutboundSecurePacketList
 * Callers:
 *     IpSecTlPacketsOutProcessing
 * Callees:
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe
 *     IPSecNsProcessOutboundSecurePacketList
 *     ReferenceRemove
 *     WfpFreeToNPagedLookAsideList
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecTranslateOutboundSecurePacketList(
        unsigned int a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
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
    IPSecGetNsConnectionEntryFromEndpointHeaderSafe(a5, (__int64 *)v15, a3);
    v6 = (volatile signed __int32 *)v15[0];
    v11 = (*(_DWORD *)(a5 + 48) & 0x10) != 0;
  }
  else
  {
    v11 = 0;
  }
  if ( v6 || (v12 = 0LL, a1 == 1) )
  {
    v12 = IPSecNsProcessOutboundSecurePacketList(a1, a2, a3, a4, v6, a6, v11);
    if ( v6 && !(unsigned int)ReferenceRemove(v14, v6 + 20) )
    {
      WfpFreeToNPagedLookAsideList(&gIPSecConnentryLookaside, v15);
    }
    if ( v12 )
    {
      WfpReportErrorIPSec(v12, "IPSecTranslateOutboundSecurePacketList", 6185LL);
    }
  }
  return v12;
}
