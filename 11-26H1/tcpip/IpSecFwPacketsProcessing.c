/*
 * XREFs of IpSecFwPacketsProcessing @ 0x14010CB40
 * Callers:
 *     <none>
 * Callees:
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     IPSecCleanupPacketState @ 0x1400DD340 (IPSecCleanupPacketState.c)
 *     IpIsPacketFragmentGrouped @ 0x1401982E4 (IpIsPacketFragmentGrouped.c)
 *     IPsecFwDereferenceFlowContext @ 0x140199BD4 (IPsecFwDereferenceFlowContext.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x140199C90 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IPsecFwInboundVerifyPacketAgainstSATS @ 0x140199DE8 (IPsecFwInboundVerifyPacketAgainstSATS.c)
 *     IPsecFwRetrieveFlowContext @ 0x140199EFC (IPsecFwRetrieveFlowContext.c)
 *     IPsecCacheSA @ 0x14019D828 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x14019DA14 (IPsecGetCachedSA.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x140268CC4 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecGetTunnelModeSaFromOutboundContext @ 0x140268CF4 (IPSecGetTunnelModeSaFromOutboundContext.c)
 *     IPsecGetDontFragmentSettingOnFwdPath @ 0x140269704 (IPsecGetDontFragmentSettingOnFwdPath.c)
 *     IPSecIsOutboundContextSACachingEnabled @ 0x14026EF9C (IPSecIsOutboundContextSACachingEnabled.c)
 *     IPSecIsOutboundContextFwdShimProcessingEnabled @ 0x14026EFBC (IPSecIsOutboundContextFwdShimProcessingEnabled.c)
 *     IPSecIsPacketContextInbound @ 0x14026EFDC (IPSecIsPacketContextInbound.c)
 *     IPSecSetTunnelModeSaOnOutboundContext @ 0x14026F024 (IPSecSetTunnelModeSaOnOutboundContext.c)
 *     IpSecGetSessionInformation @ 0x140277DD0 (IpSecGetSessionInformation.c)
 *     IPSecIsInboundContextTunnel @ 0x1402816CC (IPSecIsInboundContextTunnel.c)
 *     IPSecIsPacketContextOutbound @ 0x1402817B4 (IPSecIsPacketContextOutbound.c)
 *     IPSecIsInboundContextTrafficSelectorEnabled @ 0x140282968 (IPSecIsInboundContextTrafficSelectorEnabled.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x140282D74 (IpSecOutboundPktTunnelProcessingCommon.c)
 */

__int64 __fastcall IpSecFwPacketsProcessing(unsigned int a1, char a2, __int64 a3, __int64 a4, char a5, char a6)
{
  unsigned int v10; // ebx
  __int64 SecurityContext; // rax
  __int64 v12; // rsi
  __int64 v14; // rbp
  __int64 CachedSA; // rax
  int SessionInformation; // eax
  __int64 TunnelModeSaFromOutboundContext; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int DontFragmentSettingOnFwdPath; // eax
  __int64 v22; // rcx
  int IsInboundContextTunnel; // eax
  __int64 v24; // r8
  __int64 v25; // [rsp+68h] [rbp-80h] BYREF
  __int128 v26; // [rsp+80h] [rbp-68h]
  __int128 v27; // [rsp+90h] [rbp-58h]

  v25 = 0LL;
  v10 = 0;
  v26 = 0LL;
  v27 = 0LL;
  if ( !a5 && !a6 && *(_QWORD *)(a4 + 152) )
    *(_QWORD *)(a4 + 152) = 0LL;
  SecurityContext = IpSecGetSecurityContext(a4);
  v12 = SecurityContext;
  if ( SecurityContext )
  {
    if ( (unsigned int)IPSecIsPacketContextOutbound(SecurityContext)
      && (unsigned int)IPSecIsOutboundContextFwdShimProcessingEnabled() )
    {
      v14 = 0LL;
      if ( a3 )
      {
        if ( (int)IPsecFwRetrieveFlowContext(a3, &v25) >= 0 )
        {
          CachedSA = IPsecGetCachedSA(v25);
          v14 = CachedSA;
          if ( CachedSA )
            IPSecSetTunnelModeSaOnOutboundContext(CachedSA, v12);
        }
      }
      SessionInformation = IpSecGetSessionInformation(a4, 0, a1, 0);
      if ( SessionInformation == 259 )
      {
        *(_DWORD *)(a4 + 140) = 0;
        v10 = 3;
        goto LABEL_6;
      }
      if ( !SessionInformation )
      {
        if ( v25 )
        {
          if ( !v14 )
          {
            TunnelModeSaFromOutboundContext = IPSecGetTunnelModeSaFromOutboundContext(v12);
            if ( (unsigned int)IPSecIsOutboundContextSACachingEnabled(v18, TunnelModeSaFromOutboundContext) )
            {
              if ( (*(_DWORD *)(v19 + 508) & 0x300) != 0x100 )
              {
                *(_DWORD *)(v19 + 508) |= 0x40u;
                IPsecCacheSA(v25);
              }
            }
          }
        }
        if ( !(unsigned int)IPSecIsOutboundTunnelContextAllowOutboundClear(v12)
          || IPSecGetTunnelModeSaFromOutboundContext(v20) )
        {
          DontFragmentSettingOnFwdPath = IPsecGetDontFragmentSettingOnFwdPath(a1, a4);
          *(_DWORD *)(a4 + 140) = 0;
          v10 = IpSecOutboundPktTunnelProcessingCommon(a1, DontFragmentSettingOnFwdPath, a4, a6 == 0);
        }
        goto LABEL_6;
      }
LABEL_33:
      v10 = 1;
      goto LABEL_6;
    }
    if ( !(unsigned int)IPSecIsPacketContextInbound(v12)
      || a5
      || !a2 && (unsigned __int8)IpIsPacketFragmentGrouped(a1, a4) )
    {
      goto LABEL_6;
    }
    if ( a3 )
    {
      if ( (int)IPsecFwRetrieveFlowContext(a3, &v25) >= 0 && IPsecFwInboundVerifyPacketAgainstCachedSA(a4, v12, v25) )
        goto LABEL_33;
    }
    else if ( (unsigned int)IPSecIsInboundContextTrafficSelectorEnabled(v12) )
    {
      IsInboundContextTunnel = IPSecIsInboundContextTunnel(v22);
      v24 = 560LL;
      if ( !IsInboundContextTunnel )
        v24 = 8LL;
      if ( IPsecFwInboundVerifyPacketAgainstSATS(a4, v12, *(_QWORD *)(v24 + v12)) )
      {
        v10 = 1;
        goto LABEL_6;
      }
    }
    IPSecCleanupPacketState(a4);
  }
LABEL_6:
  if ( v25 )
    IPsecFwDereferenceFlowContext(&v25);
  return v10;
}
