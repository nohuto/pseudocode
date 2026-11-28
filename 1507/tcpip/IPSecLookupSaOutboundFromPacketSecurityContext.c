/*
 * XREFs of IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C01F6448
 * Callers:
 *     IpSecGetSessionInformation @ 0x1C01F82E8 (IpSecGetSessionInformation.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0005CAC (WfpAcquireFastReadLock.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C017440C (IPSecDetermineSaMatchOutbound.c)
 *     IPSecIsPacketTunnelSendInjected @ 0x1C01747A8 (IPSecIsPacketTunnelSendInjected.c)
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C0174908 (IPSecGetTransportFilterIdFromOutboundContext.c)
 *     IPSecRefOffloadParams @ 0x1C01F2144 (IPSecRefOffloadParams.c)
 *     IPsecGetSpecificTuplesFromEndptIfAvail @ 0x1C01F5034 (IPsecGetSpecificTuplesFromEndptIfAvail.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C01FC038 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecTraceFilter @ 0x1C01FEF08 (IPSecTraceFilter.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C0203F20 (IPSecGetTunnelFilterIdFromOutboundContext.c)
 */

__int64 __fastcall IPSecLookupSaOutboundFromPacketSecurityContext(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        volatile signed __int32 **a4,
        _DWORD *a5,
        _QWORD *a6)
{
  __int64 v7; // rdi
  __int64 v9; // r15
  __int64 matched; // r14
  _QWORD *v11; // rax
  _OWORD *v12; // r12
  _DWORD *v13; // r13
  _DWORD *v14; // rcx
  __int64 v15; // rcx
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  bool v19; // zf
  _OWORD *v20; // r12
  volatile signed __int32 **v21; // rsi
  __int64 v23; // [rsp+50h] [rbp-49h]
  __int64 v24; // [rsp+58h] [rbp-41h] BYREF
  _OWORD v25[8]; // [rsp+60h] [rbp-39h] BYREF
  int v26; // [rsp+F8h] [rbp+5Fh] BYREF
  _DWORD *v27; // [rsp+100h] [rbp+67h]
  _OWORD *v28; // [rsp+108h] [rbp+6Fh]

  v27 = a3;
  memset(v25, 0, 64);
  v28 = 0LL;
  v7 = 0LL;
  v9 = 0LL;
  matched = 0LL;
  v11 = a6;
  v26 = 0;
  v12 = 0LL;
  *a3 = 0;
  v13 = a5;
  *a4 = 0LL;
  *v11 = 0LL;
  *v13 = 0;
  if ( *(_QWORD *)(a2 + 88) && IPSecIsPacketTunnelSendInjected(a1) )
  {
    v14 = v27;
    *a4 = *(volatile signed __int32 **)(a2 + 88);
    *v14 = 1;
    return v7;
  }
  *v13 = IPSecGetTunnelFilterIdFromOutboundContext(a2, &v24);
  *v27 = IPSecGetTransportFilterIdFromOutboundContext();
  WfpAcquireFastReadLock(&gIPsecHashtableLock, (struct _LOCK_STATE_EX *)&a5);
  if ( *v27 )
  {
    v15 = *(_QWORD *)(a2 + 96);
    v16 = *(_OWORD *)(a2 + 24);
    v25[0] = *(_OWORD *)(a2 + 8);
    v17 = *(_OWORD *)(a2 + 40);
    v25[1] = v16;
    v18 = *(_OWORD *)(a2 + 56);
    v25[2] = v17;
    v25[3] = v18;
    IPsecGetSpecificTuplesFromEndptIfAvail(v15, (__int64)v25, &v26);
    v19 = (*(_DWORD *)a2 & 0x1000000) == 0;
    v28 = v25;
    if ( !v19 )
      v12 = (_OWORD *)(*(_QWORD *)(a2 + 96) + 232LL);
    matched = IPSecDetermineSaMatchOutbound(
                v23,
                (__int64)v25,
                v26,
                *(_DWORD **)(a2 + 96),
                0LL,
                0,
                1u,
                (_OWORD *)(a2 + 424),
                v12,
                (__int64)a4);
    if ( !matched )
    {
      IPSecRefOffloadParams(3LL, *a4);
      *(_QWORD *)(a2 + 88) = *a4;
    }
  }
  if ( *v13 )
  {
    if ( (*(_DWORD *)a2 & 0x20000) == 0 || !(unsigned int)IPsecTunnelIsInnerPktIPsecRelated(a2, 0LL, 0LL) )
    {
      v21 = (volatile signed __int32 **)a6;
      v20 = (_OWORD *)(a2 + 528);
      v9 = IPSecDetermineSaMatchOutbound(
             v24,
             a2 + 528,
             0,
             *(_DWORD **)(a2 + 96),
             *(_QWORD *)(a2 + 600),
             0,
             0,
             (_OWORD *)(a2 + 424),
             0LL,
             (__int64)a6);
      if ( !v9 )
      {
        IPSecRefOffloadParams(13LL, *v21);
        *(_QWORD *)(a2 + 608) = *v21;
      }
      goto LABEL_14;
    }
    *v13 = 0;
  }
  v20 = v28;
LABEL_14:
  if ( matched )
  {
    v7 = matched;
  }
  else if ( v9 )
  {
    v7 = v9;
  }
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, (struct _LOCK_STATE_EX *)&a5);
  if ( v7 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, (__int64)&WPP_9614eb4b6d0c042cac7e3f5a32e786ca_Traceguids);
    }
    IPSecTraceFilter(v20, 4LL);
  }
  return v7;
}
