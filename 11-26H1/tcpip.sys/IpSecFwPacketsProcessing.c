/*
 * XREFs of IpSecFwPacketsProcessing
 * Callers:
 *     <none>
 * Callees:
 *     IpIsPacketFragmentGrouped
 *     IPsecCacheSA
 *     IPSecCleanupPacketState
 *     IPsecFwDereferenceFlowContext
 *     IPsecFwInboundVerifyPacketAgainstCachedSA
 *     IPsecFwInboundVerifyPacketAgainstSATS
 *     IPsecFwRetrieveFlowContext
 *     IPsecGetCachedSA
 *     IPsecGetDontFragmentSettingOnFwdPath
 *     IpSecGetSecurityContext
 *     IpSecGetSessionInformation
 *     IPSecGetTunnelModeSaFromOutboundContext
 *     IPSecIsInboundContextTrafficSelectorEnabled
 *     IPSecIsInboundContextTunnel
 *     IPSecIsOutboundContextFwdShimProcessingEnabled
 *     IPSecIsOutboundContextSACachingEnabled
 *     IPSecIsOutboundTunnelContextAllowOutboundClear
 *     IPSecIsPacketContextInbound
 *     IPSecIsPacketContextOutbound
 *     IpSecOutboundPktTunnelProcessingCommon
 *     IPSecSetTunnelModeSaOnOutboundContext
 */

__int64 __fastcall IpSecFwPacketsProcessing(
        unsigned int a1,
        char a2,
        __int64 a3,
        NET_BUFFER_LIST *a4,
        char a5,
        char a6)
{
  unsigned int v10; // ebx
  _DWORD *SecurityContext; // rax
  _DWORD *v12; // rsi
  _DWORD *v14; // rcx
  volatile signed __int32 *v15; // rbp
  int v16; // edx
  volatile signed __int32 *CachedSA; // rax
  int SessionInformation; // eax
  _DWORD *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  int DontFragmentSettingOnFwdPath; // eax
  _DWORD *v23; // rcx
  int IsInboundContextTunnel; // eax
  __int64 v25; // r8
  int v26; // [rsp+20h] [rbp-C8h]
  int v27; // [rsp+30h] [rbp-B8h]
  int v28; // [rsp+60h] [rbp-88h] BYREF
  __int64 v29; // [rsp+68h] [rbp-80h] BYREF
  _BYTE v30[16]; // [rsp+70h] [rbp-78h] BYREF
  _OWORD v31[6]; // [rsp+80h] [rbp-68h] BYREF

  v29 = 0LL;
  v28 = 0;
  v10 = 0;
  memset(v31, 0, 32);
  if ( !a5 && !a6 && a4->NetBufferListInfo[1] )
  {
    a4->NetBufferListInfo[1] = 0LL;
  }
  SecurityContext = (_DWORD *)IpSecGetSecurityContext((__int64)a4);
  v12 = SecurityContext;
  if ( SecurityContext )
  {
    if ( (unsigned int)IPSecIsPacketContextOutbound(SecurityContext)
      && (unsigned int)IPSecIsOutboundContextFwdShimProcessingEnabled(v14) )
    {
      v15 = 0LL;
      if ( a3 )
      {
        if ( (int)IPsecFwRetrieveFlowContext(a3, &v29) >= 0 )
        {
          CachedSA = IPsecGetCachedSA(v29, v16);
          v15 = CachedSA;
          if ( CachedSA )
          {
            IPSecSetTunnelModeSaOnOutboundContext((__int64)CachedSA, (__int64)v12);
          }
        }
      }
      SessionInformation = IpSecGetSessionInformation(
                             (__int64)a4,
                             0LL,
                             a1,
                             0,
                             v26,
                             0LL,
                             v27,
                             0LL,
                             v31,
                             &v28,
                             (__int64)v30);
      if ( SessionInformation == 259 )
      {
        a4->Status = 0;
        v10 = 3;
        goto LABEL_6;
      }
      if ( !SessionInformation )
      {
        if ( v29 )
        {
          if ( !v15 )
          {
            IPSecGetTunnelModeSaFromOutboundContext((__int64)v12);
            if ( (unsigned int)IPSecIsOutboundContextSACachingEnabled(v19) )
            {
              if ( (*(_DWORD *)(v20 + 508) & 0x300) != 0x100 )
              {
                *(_DWORD *)(v20 + 508) |= 0x40u;
                IPsecCacheSA(v29, (volatile signed __int32 *)v20);
              }
            }
          }
        }
        if ( !(unsigned int)IPSecIsOutboundTunnelContextAllowOutboundClear(v12)
          || IPSecGetTunnelModeSaFromOutboundContext(v21) )
        {
          DontFragmentSettingOnFwdPath = IPsecGetDontFragmentSettingOnFwdPath(a1, (__int64)a4);
          a4->Status = 0;
          v10 = IpSecOutboundPktTunnelProcessingCommon(a1, DontFragmentSettingOnFwdPath, (__int64)a4, a6 == 0);
        }
        goto LABEL_6;
      }
LABEL_33:
      v10 = 1;
      goto LABEL_6;
    }
    if ( !(unsigned int)IPSecIsPacketContextInbound(v12) || a5 || !a2 && IpIsPacketFragmentGrouped(a1, (__int64)a4) )
    {
      goto LABEL_6;
    }
    if ( a3 )
    {
      if ( (int)IPsecFwRetrieveFlowContext(a3, &v29) >= 0 && IPsecFwInboundVerifyPacketAgainstCachedSA(a4, v12, v29) )
      {
        goto LABEL_33;
      }
    }
    else if ( (unsigned int)IPSecIsInboundContextTrafficSelectorEnabled(v12) )
    {
      IsInboundContextTunnel = IPSecIsInboundContextTunnel(v23);
      v25 = 140LL;
      if ( !IsInboundContextTunnel )
      {
        v25 = 2LL;
      }
      if ( IPsecFwInboundVerifyPacketAgainstSATS(a4, (__int64)v12, *(_QWORD *)&v12[v25]) )
      {
        v10 = 1;
        goto LABEL_6;
      }
    }
    IPSecCleanupPacketState((__int64)a4, 0LL);
  }
LABEL_6:
  if ( v29 )
  {
    IPsecFwDereferenceFlowContext((void **)&v29);
  }
  return v10;
}
