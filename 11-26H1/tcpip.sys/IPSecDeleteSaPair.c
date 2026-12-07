/*
 * XREFs of IPSecDeleteSaPair
 * Callers:
 *     IPSecDeleteInboundOutboundSaPairHndlr
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa
 *     IPSecUpdateSaPair
 * Callees:
 *     IPSecDeleteInboundSa
 *     IPSecDeleteOutboundSa
 *     IPSecGetAssociatedInboundSa
 *     IPSecGetAssociatedOutboundSa
 *     IPSecTraceSa
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_
 */

__int64 __fastcall IPSecDeleteSaPair(__int64 a1, unsigned __int32 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 AssociatedOutboundSa; // rax
  __int64 v7; // rdx
  bool v8; // zf
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 AssociatedInboundSa; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a1 + 116) == 5 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids);
    }
    IPSecTraceSa(a1, a2);
    v4 = WfpReportSysErrorAsNtStatus(v3, "IPSecDeleteSaPair", -1073741823);
    v5 = v4;
    if ( v4 )
    {
      WfpReportErrorIPSec(v4, "IPSecDeleteSaPair", 2593LL);
    }
  }
  else
  {
    v5 = 0LL;
    AssociatedInboundSa = IPSecGetAssociatedInboundSa(a1);
    AssociatedOutboundSa = IPSecGetAssociatedOutboundSa(a1);
    v8 = *(_DWORD *)(v7 + 116) == 3;
    v10 = AssociatedOutboundSa;
    if ( v8 )
    {
      IPSecDeleteOutboundSa(&v10, v7);
    }
    IPSecDeleteInboundSa(&AssociatedInboundSa, v7);
  }
  return v5;
}
