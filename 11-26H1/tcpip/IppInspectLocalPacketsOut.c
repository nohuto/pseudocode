/*
 * XREFs of IppInspectLocalPacketsOut @ 0x140077160
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x140148A90 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x14014AEF0 (Ipv6pFragmentPacketHelper.c)
 * Callees:
 *     ShimIpPacketOutV6 @ 0x140076CF0 (ShimIpPacketOutV6.c)
 *     ShimIpPacketOutV4 @ 0x140077530 (ShimIpPacketOutV4.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x140268ABC (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x140268C40 (IPsecIsOutPktGoingToBeFragmented.c)
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x140268CB4 (IPSecIsOutboundTunnelContextBypassIPsecEnabled.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x140268CC4 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecUnPendPacket @ 0x140275924 (IPSecUnPendPacket.c)
 *     IPSecCleanupOutboundPacketState @ 0x1402766AC (IPSecCleanupOutboundPacketState.c)
 *     IPSecCleanupInboundPacketState @ 0x1402767F0 (IPSecCleanupInboundPacketState.c)
 *     IPSecIsInboundContextTunnel @ 0x1402816CC (IPSecIsInboundContextTunnel.c)
 *     IPSecIsPacketContextOutbound @ 0x1402817B4 (IPSecIsPacketContextOutbound.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x140282D74 (IpSecOutboundPktTunnelProcessingCommon.c)
 */

__int64 __fastcall IppInspectLocalPacketsOut(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        char a7,
        int a8,
        unsigned int a9,
        unsigned int a10,
        unsigned __int8 a11,
        int a12,
        unsigned int a13,
        __int64 a14)
{
  char v17; // di
  __int64 v18; // r14
  unsigned int v19; // r12d
  int *v20; // rdi
  int v21; // ecx
  __int64 DpcTimeCount; // rax
  __int64 v23; // rcx
  unsigned int v24; // eax
  _QWORD *v25; // rax
  __int64 v26; // rsi
  _DWORD *v27; // rbx
  ULONG v28; // eax
  __int64 v29; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  int v33; // ecx
  __int64 v34; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  unsigned int v36; // r10d
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+58h] [rbp-60h] BYREF

  v17 = 0;
  v18 = 10LL;
  v19 = 1;
  if ( KeGetCurrentIrql() == 2 )
  {
    v20 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v21 = *v20;
    if ( *v20 == 1 )
    {
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      DpcTimeCount = WatchdogInformation.DpcTimeCount;
      v23 = 28LL;
    }
    else if ( v21 )
    {
      v33 = v21 - 2;
      if ( v33 )
      {
        if ( v33 != 1 )
          goto LABEL_5;
        ++v20[26];
        v23 = 10LL;
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
      }
      else
      {
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        v23 = 24LL;
      }
    }
    else
    {
      *v20 = 3;
      *(_OWORD *)(v20 + 14) = 0LL;
      v23 = 10LL;
      *(_OWORD *)(v20 + 18) = 0LL;
      *(_OWORD *)(v20 + 22) = 0LL;
      *(_OWORD *)(v20 + 2) = 0LL;
      *(_OWORD *)(v20 + 6) = 0LL;
      *(_OWORD *)(v20 + 10) = 0LL;
      v20[26] = 1;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
    }
    *(_QWORD *)&v20[v23] = DpcTimeCount;
LABEL_5:
    v17 = 1;
  }
  if ( a1 == 4 || !a1 )
  {
    v24 = ShimIpPacketOutV4(a2, a3, a5, a6, a9, a13, a10, a7, a14);
  }
  else
  {
    if ( a1 != 41 )
      goto LABEL_9;
    v24 = ShimIpPacketOutV6(a2, a3, a5, a6, a9, a13, a10, a7, a14);
  }
  v19 = v24;
LABEL_9:
  v25 = (_QWORD *)WfpNblInfoGet(a14);
  if ( !v25 )
    goto LABEL_12;
  if ( v25 == MmBadPointer )
    goto LABEL_12;
  v26 = v25[3];
  if ( !v26 )
    goto LABEL_12;
  if ( !(unsigned int)IPSecIsPacketContextOutbound(v25[3]) )
  {
    IPSecCleanupInboundPacketState(a14);
    goto LABEL_12;
  }
  v31 = *(_QWORD *)(v26 + 504);
  if ( v31 )
  {
    IPSecUnPendPacket(0LL, v31, 0LL);
    *(_QWORD *)(v26 + 504) = 0LL;
  }
  if ( !(unsigned int)IPSecIsInboundContextTunnel(v26) || v19 )
  {
    v32 = a14;
    goto LABEL_34;
  }
  if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
    && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v34, 0LL, 0LL) )
  {
    IPSecCleanupOutboundPacketState(a14);
    _InterlockedIncrement64(&qword_140232910);
    goto LABEL_12;
  }
  IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v26);
  v32 = a14;
  if ( IsOutboundTunnelContextAllowOutboundClear )
  {
LABEL_34:
    IPSecCleanupOutboundPacketState(v32);
    goto LABEL_12;
  }
  if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(a14, a10, a11) )
    v19 = IpSecOutboundPktTunnelProcessingCommon(a1, v36, a14, 0LL);
LABEL_12:
  if ( a14 )
    *(_DWORD *)(a14 + 136) &= ~0x800000u;
  if ( v17 )
  {
    v27 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    switch ( *v27 )
    {
      case 1:
        memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
        KeQueryDpcWatchdogInformation(&WatchdogInformation);
        v28 = WatchdogInformation.DpcTimeCount;
        v29 = 30LL;
        v18 = 28LL;
        break;
      case 2:
        v29 = 26LL;
        v18 = 24LL;
        v28 = MEMORY[0xFFFFF78000000008];
        break;
      case 3:
        --v27[26];
        v28 = MEMORY[0xFFFFF78000000008];
        if ( !v27[26] )
          *v27 = 0;
        v29 = 12LL;
        break;
      default:
        return v19;
    }
    v27[v29] += v28 - v27[v18];
  }
  return v19;
}
