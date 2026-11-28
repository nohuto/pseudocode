/*
 * XREFs of IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1402780A4
 * Callers:
 *     IpSecGetSessionInformation @ 0x140277DD0 (IpSecGetSessionInformation.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     IPSecIsPacketTunnelSendInjected @ 0x14007E31C (IPSecIsPacketTunnelSendInjected.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1400E0BC0 (IPSecDetermineSaMatchOutbound.c)
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x14011A980 (IPSecGetTransportFilterIdFromOutboundContext.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     IPSecFwParseTunneledInnerPkt5Tulple @ 0x1401994F8 (IPSecFwParseTunneledInnerPkt5Tulple.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x140268ABC (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecRefSa @ 0x140278CB4 (IPSecRefSa.c)
 *     IPSecTraceFilter @ 0x1402792C4 (IPSecTraceFilter.c)
 */

__int64 __fastcall IPSecLookupSaOutboundFromPacketSecurityContext(
        NET_BUFFER_LIST *a1,
        __int64 a2,
        _DWORD *a3,
        _QWORD *a4,
        _DWORD *a5,
        _QWORD *a6,
        _OWORD *a7)
{
  __int64 matched; // r13
  __int64 v12; // rsi
  _DWORD *v13; // rdx
  _QWORD *v14; // r15
  int v15; // ecx
  KIRQL CurrentIrql; // bl
  __int64 v17; // rcx
  __int64 v18; // r14
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 *v21; // r14
  __int64 v22; // rcx
  _DWORD *v23; // rbx
  __int64 v24; // rax
  _DWORD *v25; // rcx
  int v27; // ecx
  __int64 v28; // rcx
  _OWORD *v29; // rbx
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int64 v33; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  __int128 v35[4]; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v36[8]; // [rsp+C0h] [rbp-40h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+158h] [rbp+58h] BYREF
  __int64 v39; // [rsp+160h] [rbp+60h]
  __int64 v40; // [rsp+168h] [rbp+68h]

  matched = 0LL;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v12 = 0LL;
  memset(v35, 0, sizeof(v35));
  v13 = a5;
  v14 = a6;
  v39 = 0LL;
  *a4 = 0LL;
  *v13 = 0;
  *v14 = 0LL;
  *a3 = 0;
  if ( *(_QWORD *)(a2 + 88) )
  {
    if ( (unsigned __int8)IPSecIsPacketTunnelSendInjected((__int64)a1) )
    {
      *a4 = *(_QWORD *)(a2 + 88);
      *a3 = 1;
      return v12;
    }
    v13 = a5;
  }
  v15 = *(_DWORD *)a2 & 8;
  if ( v15 )
    v40 = *(_QWORD *)(a2 + 520);
  else
    v40 = 0LL;
  *v13 = v15 != 0;
  *a3 = IPSecGetTransportFilterIdFromOutboundContext();
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockRead(gIPsecHashtableLock, &LockState, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v17 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    *(_QWORD *)(v17 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v17 = 4;
  }
  if ( *a3 )
  {
    v18 = *(_QWORD *)(a2 + 96);
    v35[0] = *(_OWORD *)(a2 + 8);
    v19 = *(_OWORD *)(a2 + 40);
    v35[1] = *(_OWORD *)(a2 + 24);
    v35[2] = v19;
    v20 = *(_OWORD *)(a2 + 56);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v35[3] = v20;
    if ( v18 )
    {
      AleAcquireEndpointLockEx((PKSPIN_LOCK)v18, &LockHandle, (__int64)"IPsecGetSpecificTuplesFromEndptIfAvail");
      v27 = *(_DWORD *)(v18 + 204);
      if ( !v27 )
        v27 = *(unsigned __int16 *)(v18 + 208);
      if ( v27 )
      {
        LODWORD(matched) = 1;
        DWORD1(v35[3]) = *(_DWORD *)(v18 + 204);
        WORD4(v35[3]) = *(_WORD *)(v18 + 208);
      }
      AleReleaseEndpointLock(v18, &LockHandle);
    }
    v21 = v35;
    matched = IPSecDetermineSaMatchOutbound(
                v39,
                v35,
                matched,
                *(_QWORD *)(a2 + 96),
                0LL,
                0,
                1,
                (_OWORD *)(a2 + 424),
                1,
                0LL,
                (__int64)a4);
    if ( !matched )
    {
      IPSecRefSa(v22, *a4);
      *(_QWORD *)(a2 + 88) = *a4;
    }
  }
  else
  {
    v21 = 0LL;
  }
  v23 = a5;
  if ( !*a5 )
    goto LABEL_12;
  if ( (*(_DWORD *)a2 & 0x20000) != 0 && IPsecTunnelIsInnerPktIPsecRelated(a2, 0LL, 0LL) )
  {
    *v23 = 0;
LABEL_12:
    v24 = 0LL;
    goto LABEL_13;
  }
  if ( (*(_DWORD *)a2 & 0x80002) == 0x80002 && !(unsigned __int8)IPSecIsPacketTunnelSendInjected((__int64)a1) )
  {
    v28 = *(_QWORD *)(a2 + 616);
    if ( v28 )
    {
      if ( (*(_DWORD *)(v28 + 508) & 0x40) != 0 )
        *v14 = v28;
    }
  }
  if ( *v14 )
    goto LABEL_12;
  v21 = (__int128 *)(a2 + 528);
  v29 = a7;
  if ( (*(_DWORD *)a2 & 0x10000000) != 0 && !(unsigned __int8)IPSecIsPacketTunnelSendInjected((__int64)a1) )
  {
    memset(v36, 0, 0x40uLL);
    if ( (*(_DWORD *)a2 & 0x80000) != 0 )
    {
      v12 = IPSecFwParseTunneledInnerPkt5Tulple(a1, (_OWORD *)a2, v36);
      if ( v12 )
      {
LABEL_30:
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x19u, (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids);
        }
        IPSecTraceFilter(v21, 4LL);
        return v12;
      }
      v30 = v36[1];
      *v29 = v36[0];
      v31 = v36[2];
      v29[1] = v30;
      v32 = v36[3];
      v29[2] = v31;
    }
    else
    {
      *v29 = *(_OWORD *)(a2 + 8);
      v29[1] = *(_OWORD *)(a2 + 24);
      v29[2] = *(_OWORD *)(a2 + 40);
      v32 = *(_OWORD *)(a2 + 56);
    }
    v29[3] = v32;
  }
  v24 = IPSecDetermineSaMatchOutbound(
          v40,
          (__int128 *)(a2 + 528),
          0,
          *(_QWORD *)(a2 + 96),
          *(_QWORD *)(a2 + 600),
          0,
          0,
          (_OWORD *)(a2 + 424),
          *(_DWORD *)(a2 + 608),
          v29,
          (__int64)v14);
  if ( !v24 )
  {
    v24 = IPSecRefSa(v33, *v14);
    *(_QWORD *)(a2 + 616) = *v14;
  }
LABEL_13:
  if ( matched )
  {
    v12 = matched;
  }
  else if ( v24 )
  {
    v12 = v24;
  }
  if ( gWfpPerProContext )
  {
    v25 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v25 == 4 )
      *v25 = 0;
  }
  NdisReleaseRWLock(gIPsecHashtableLock, &LockState);
  if ( v12 )
    goto LABEL_30;
  return v12;
}
