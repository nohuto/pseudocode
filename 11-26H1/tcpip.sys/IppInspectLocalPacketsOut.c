/*
 * XREFs of IppInspectLocalPacketsOut
 * Callers:
 *     Ipv4pFragmentPacketHelper
 *     Ipv6pFragmentPacketHelper
 * Callees:
 *     __security_check_cookie
 *     IPSecCleanupInboundPacketState
 *     IPSecCleanupOutboundPacketState
 *     IPSecIsInboundContextTunnel
 *     IPSecIsOutboundTunnelContextAllowOutboundClear
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled
 *     IPsecIsOutPktGoingToBeFragmented
 *     IPSecIsPacketContextOutbound
 *     IpSecOutboundPktTunnelProcessingCommon
 *     IPsecTunnelIsInnerPktIPsecRelated
 *     IPSecUnPendPacket
 *     ShimIpPacketOutV4
 *     ShimIpPacketOutV6
 */

__int64 __fastcall IppInspectLocalPacketsOut(
        int a1,
        __int64 a2,
        unsigned int *a3,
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
  ULONG LowPart; // eax
  __int64 v29; // rcx
  __int64 v31; // rdx
  _DWORD *v32; // rcx
  __int64 v33; // rcx
  int v34; // ecx
  __int64 v35; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  int v37; // r10d
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+58h] [rbp-60h] BYREF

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
      v34 = v21 - 2;
      if ( v34 )
      {
        if ( v34 != 1 )
        {
          goto LABEL_5;
        }
        ++v20[26];
        v23 = 10LL;
        DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      else
      {
        DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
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
      DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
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
    {
      goto LABEL_9;
    }
    v24 = ShimIpPacketOutV6(a2, (__int64)a3, a5, a6, a9, a13, a10, a7, a14);
  }
  v19 = v24;
LABEL_9:
  v25 = (_QWORD *)WfpNblInfoGet(a14);
  if ( !v25 )
  {
    goto LABEL_12;
  }
  if ( v25 == MmBadPointer )
  {
    goto LABEL_12;
  }
  v26 = v25[3];
  if ( !v26 )
  {
    goto LABEL_12;
  }
  if ( !(unsigned int)IPSecIsPacketContextOutbound((_DWORD *)v25[3]) )
  {
    IPSecCleanupInboundPacketState(a14);
    goto LABEL_12;
  }
  v31 = *(_QWORD *)(v26 + 504);
  if ( v31 )
  {
    IPSecUnPendPacket(0, v31, 0LL);
    *(_QWORD *)(v26 + 504) = 0LL;
  }
  if ( !(unsigned int)IPSecIsInboundContextTunnel((_DWORD *)v26) || v19 )
  {
    v33 = a14;
    goto LABEL_34;
  }
  if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled(v32)
    && IPsecTunnelIsInnerPktIPsecRelated(v35, 0LL, 0LL) )
  {
    IPSecCleanupOutboundPacketState(a14);
    _InterlockedIncrement64(&qword_140232910);
    goto LABEL_12;
  }
  IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear((_DWORD *)v26);
  v33 = a14;
  if ( IsOutboundTunnelContextAllowOutboundClear )
  {
LABEL_34:
    IPSecCleanupOutboundPacketState(v33);
    goto LABEL_12;
  }
  if ( !IPsecIsOutPktGoingToBeFragmented(a14, a10, a11) )
  {
    v19 = IpSecOutboundPktTunnelProcessingCommon(a1, v37, (NET_BUFFER_LIST *)a14, 0);
  }
LABEL_12:
  if ( a14 )
  {
    *(_DWORD *)(a14 + 136) &= ~0x800000u;
  }
  if ( v17 )
  {
    v27 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    switch ( *v27 )
    {
      case 1:
        memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
        KeQueryDpcWatchdogInformation(&WatchdogInformation);
        LowPart = WatchdogInformation.DpcTimeCount;
        v29 = 30LL;
        v18 = 28LL;
        break;
      case 2:
        v29 = 26LL;
        v18 = 24LL;
        LowPart = SharedUserData.InterruptTime.LowPart;
        break;
      case 3:
        --v27[26];
        LowPart = SharedUserData.InterruptTime.LowPart;
        if ( !v27[26] )
        {
          *v27 = 0;
        }
        v29 = 12LL;
        break;
      default:
        return v19;
    }
    v27[v29] += LowPart - v27[v18];
  }
  return v19;
}
