/*
 * XREFs of IPSecDeleteSaPair @ 0x140269278
 * Callers:
 *     IPSecUpdateSaPair @ 0x14026828C (IPSecUpdateSaPair.c)
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x140268F0C (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x140272C78 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     IPSecTraceSa @ 0x1402683F8 (IPSecTraceSa.c)
 *     IPSecGetAssociatedOutboundSa @ 0x140269348 (IPSecGetAssociatedOutboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x14026A0D4 (IPSecDeleteOutboundSa.c)
 *     IPSecDeleteInboundSa @ 0x140274D7C (IPSecDeleteInboundSa.c)
 *     IPSecGetAssociatedInboundSa @ 0x14027B9FC (IPSecGetAssociatedInboundSa.c)
 */

__int64 __fastcall IPSecDeleteSaPair(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 AssociatedOutboundSa; // rax
  __int64 v6; // rdx
  bool v7; // zf
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 AssociatedInboundSa; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a1 + 116) == 5 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids);
    }
    IPSecTraceSa(a1);
    v3 = WfpReportSysErrorAsNtStatus(v2, (int)"IPSecDeleteSaPair", -1073741823);
    v4 = v3;
    if ( v3 )
      WfpReportErrorIPSec(v3, (int)"IPSecDeleteSaPair", 2593);
  }
  else
  {
    v4 = 0LL;
    AssociatedInboundSa = IPSecGetAssociatedInboundSa(a1);
    AssociatedOutboundSa = IPSecGetAssociatedOutboundSa(a1, AssociatedInboundSa);
    v7 = *(_DWORD *)(v6 + 116) == 3;
    v9 = AssociatedOutboundSa;
    if ( v7 )
      IPSecDeleteOutboundSa(&v9);
    IPSecDeleteInboundSa(&AssociatedInboundSa);
  }
  return v4;
}
