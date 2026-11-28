/*
 * XREFs of IpSecFwPacketsProcessing @ 0x1C0170160
 * Callers:
 *     <none>
 * Callees:
 *     IPSecCleanupPacketState @ 0x1C0068E80 (IPSecCleanupPacketState.c)
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 *     IpIsPacketFragmentGrouped @ 0x1C016A0D8 (IpIsPacketFragmentGrouped.c)
 *     IPsecGetDontFragmentSettingOnFwdPath @ 0x1C01F76A8 (IPsecGetDontFragmentSettingOnFwdPath.c)
 *     IpSecGetSessionInformation @ 0x1C01F82E8 (IpSecGetSessionInformation.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C01F8528 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecGetTunnelModeSaFromOutboundContext @ 0x1C0203F3C (IPSecGetTunnelModeSaFromOutboundContext.c)
 *     IPSecIsOutboundContextFwdShimProcessingEnabled @ 0x1C0203F5C (IPSecIsOutboundContextFwdShimProcessingEnabled.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C0203F7C (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsPacketContextInbound @ 0x1C0203F8C (IPSecIsPacketContextInbound.c)
 *     IPSecIsPacketContextOutbound @ 0x1C0203F94 (IPSecIsPacketContextOutbound.c)
 */

__int64 __fastcall IpSecFwPacketsProcessing(unsigned int a1, char a2, __int64 a3, char a4, char a5)
{
  unsigned int v5; // ebx
  __int64 SecurityContext; // rax
  __int64 v11; // rsi
  int v12; // r9d
  int SessionInformation; // eax
  unsigned int DontFragmentSettingOnFwdPath; // eax

  v5 = 0;
  if ( !a4 && !a5 && *(_QWORD *)(a3 + 152) )
    *(_QWORD *)(a3 + 152) = 0LL;
  SecurityContext = IpSecGetSecurityContext(a3);
  v11 = SecurityContext;
  if ( SecurityContext )
  {
    if ( (unsigned int)IPSecIsPacketContextOutbound(SecurityContext)
      && (unsigned int)IPSecIsOutboundContextFwdShimProcessingEnabled() )
    {
      SessionInformation = IpSecGetSessionInformation(a3, 0, 0, v12, 0LL);
      if ( SessionInformation == 259 )
      {
        *(_DWORD *)(a3 + 140) = 0;
        return 3;
      }
      else if ( SessionInformation )
      {
        return 1;
      }
      else if ( !(unsigned int)IPSecIsOutboundTunnelContextAllowOutboundClear(v11)
             || IPSecGetTunnelModeSaFromOutboundContext() )
      {
        DontFragmentSettingOnFwdPath = IPsecGetDontFragmentSettingOnFwdPath(a1, a3);
        *(_DWORD *)(a3 + 140) = 0;
        LOBYTE(v5) = a5 == 0;
        return (unsigned int)IpSecOutboundPktTunnelProcessingCommon(a1, DontFragmentSettingOnFwdPath, a3, v5);
      }
    }
    else if ( (unsigned int)IPSecIsPacketContextInbound(v11) && !a4 && (a2 || !IpIsPacketFragmentGrouped(a1, a3)) )
    {
      IPSecCleanupPacketState(a3);
    }
  }
  return v5;
}
