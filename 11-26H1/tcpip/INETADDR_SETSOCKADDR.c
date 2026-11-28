/*
 * XREFs of INETADDR_SETSOCKADDR @ 0x140038960
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x140018260 (WfpAleInsertRemoteEndpoint.c)
 *     LruCleanupDpcRoutine @ 0x140019290 (LruCleanupDpcRoutine.c)
 *     LogEtwIcmpMessage @ 0x14001DCA4 (LogEtwIcmpMessage.c)
 *     LogEtwIcmpDrop @ 0x140023E64 (LogEtwIcmpDrop.c)
 *     IppFindNextHopAtDpcForForwarding @ 0x140034980 (IppFindNextHopAtDpcForForwarding.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x140034CF0 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 *     IppUpdateBestSourceAddress @ 0x140038DE0 (IppUpdateBestSourceAddress.c)
 *     IppTraceNeighborReset @ 0x14004D7E4 (IppTraceNeighborReset.c)
 *     IppLogRouteDgdStateChange @ 0x1400500B0 (IppLogRouteDgdStateChange.c)
 *     IppFillUnicastRouteData @ 0x14005F790 (IppFillUnicastRouteData.c)
 *     IppRefreshRouteLifetimes @ 0x140060AA0 (IppRefreshRouteLifetimes.c)
 *     IppFragmentPackets @ 0x14006C0A0 (IppFragmentPackets.c)
 *     IppLoopbackEnqueue @ 0x1400762D0 (IppLoopbackEnqueue.c)
 *     IppTraceAddressChangeNotificationEvent @ 0x14008693C (IppTraceAddressChangeNotificationEvent.c)
 *     FillAddressEntry @ 0x1400947DC (FillAddressEntry.c)
 *     IppDadComplete @ 0x140097414 (IppDadComplete.c)
 *     IppNotifyAddressChange @ 0x140097AC4 (IppNotifyAddressChange.c)
 *     IppLogRouteBlockedEvent @ 0x14009D5A0 (IppLogRouteBlockedEvent.c)
 *     UdpIoControlEndpoint @ 0x14009E3C0 (UdpIoControlEndpoint.c)
 *     UdpConnectRedirect @ 0x14009FFC0 (UdpConnectRedirect.c)
 *     AleInspectAcceptRequest @ 0x1400A2608 (AleInspectAcceptRequest.c)
 *     TcpInspectListenerReceive @ 0x1400A2AC0 (TcpInspectListenerReceive.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1400A5240 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1400A78F0 (ProcessRedirectLayerForNonNativeTCP.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1400A8A80 (WfpAlepDeleteEntryFromTable.c)
 *     IppTraceNeighborChangeNotificationEvent @ 0x1400B3490 (IppTraceNeighborChangeNotificationEvent.c)
 *     IppLogPacketDiscard @ 0x1400D8824 (IppLogPacketDiscard.c)
 *     TcpConnectionRundown @ 0x140108F44 (TcpConnectionRundown.c)
 *     TcpTraceConnectionSummary @ 0x1401099C0 (TcpTraceConnectionSummary.c)
 *     IppTraceDadStateChangeEvent @ 0x14010D220 (IppTraceDadStateChangeEvent.c)
 *     IppLogRouteLookupEvent @ 0x14010DAB0 (IppLogRouteLookupEvent.c)
 *     IppLogSourceConstraint @ 0x140110ADC (IppLogSourceConstraint.c)
 *     IppLogSrcAddrLookupEvent @ 0x140116278 (IppLogSrcAddrLookupEvent.c)
 *     IppTraceWolAddress @ 0x140117598 (IppTraceWolAddress.c)
 *     IppTraceWolContext @ 0x140117A44 (IppTraceWolContext.c)
 *     IppLogRouteSelectionEvent @ 0x14011C2E0 (IppLogRouteSelectionEvent.c)
 *     IppGetAddressesFromRoute @ 0x14011DF48 (IppGetAddressesFromRoute.c)
 *     IppTraceNeighborDiscovery @ 0x140120460 (IppTraceNeighborDiscovery.c)
 *     AleTerminateTcpConnection @ 0x1401237B4 (AleTerminateTcpConnection.c)
 *     IppTraceNeighborState @ 0x140128034 (IppTraceNeighborState.c)
 *     TlShimGetRedirectRecordForNonTCPEndpoint @ 0x14012C4CC (TlShimGetRedirectRecordForNonTCPEndpoint.c)
 *     IppProtocolRouteRundown @ 0x14012F2FC (IppProtocolRouteRundown.c)
 *     IppLogStandbyTransitionAdjustment @ 0x14012FF18 (IppLogStandbyTransitionAdjustment.c)
 *     IppTraceDisconnectInterface @ 0x140138E94 (IppTraceDisconnectInterface.c)
 *     IppLogPbrFailure @ 0x140139B74 (IppLogPbrFailure.c)
 *     IppLogHwUsoFailure @ 0x14013A66C (IppLogHwUsoFailure.c)
 *     TcpEnumerateBoundEndpoints @ 0x14013AE08 (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateConnections @ 0x14013B0D0 (TcpEnumerateConnections.c)
 *     TcpEnumerateListeners @ 0x14013BE40 (TcpEnumerateListeners.c)
 *     TcpEnumerateBoundEndpoints_scrap @ 0x14015F01C (TcpEnumerateBoundEndpoints_scrap.c)
 *     TcpEnumerateConnections_scrap @ 0x14015F2D8 (TcpEnumerateConnections_scrap.c)
 *     TcpEnumerateListeners_scrap @ 0x14015FBD4 (TcpEnumerateListeners_scrap.c)
 *     TcpRemoveTcbTuple @ 0x1401651F8 (TcpRemoveTcbTuple.c)
 *     TcpSelectWildcardPort @ 0x1401653C4 (TcpSelectWildcardPort.c)
 *     TcpRemoveTimewaitTcbTuple @ 0x14016692C (TcpRemoveTimewaitTcbTuple.c)
 *     UdpConnectRedirectObsolete @ 0x14016C4FC (UdpConnectRedirectObsolete.c)
 *     WfpAlepAcceptRedirectToProxyClassify @ 0x14017D0F0 (WfpAlepAcceptRedirectToProxyClassify.c)
 *     IppProtocolNeighborRundown @ 0x14018ABD4 (IppProtocolNeighborRundown.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall INETADDR_SETSOCKADDR(__int16 a1, __int64 a2, __int128 *a3, int a4, __int16 a5)
{
  _OWORD *v5; // r10
  int v6; // ecx
  __int64 result; // rax
  __int128 v8; // xmm0
  char v9; // cl
  __m128i *v10; // r8
  __int8 *v11; // rax
  __int16 *v12; // r9
  __int16 *v13; // r11
  __int16 *v14; // rbx
  __int64 *v15; // rdi
  __int16 *v16; // rsi
  __int16 *v17; // rbp
  __int16 *v18; // r14
  int v19; // r8d
  __m128i v20; // [rsp+0h] [rbp-38h] BYREF

  v5 = (_OWORD *)(a2 + 8);
  if ( a1 == 23 )
  {
    *(_DWORD *)(a2 + 4) = 0;
    *(_WORD *)a2 = 23;
    *(_WORD *)(a2 + 2) = a5;
    v8 = *a3;
    *(_DWORD *)(a2 + 24) = a4;
    *v5 = v8;
    v9 = *(_BYTE *)v5;
    if ( *(_BYTE *)v5 == 0xFF )
    {
      v19 = *(_BYTE *)(a2 + 9) & 0xF;
    }
    else
    {
      v20 = 0LL;
      if ( ((unsigned __int8)v5 & 1) != 0 )
      {
        v10 = &v20;
        v11 = &v20.m128i_i8[1];
        v20 = *(__m128i *)v5;
        v12 = &v20.m128i_i16[1];
        v9 = _mm_cvtsi128_si32(v20);
        v13 = &v20.m128i_i16[2];
        v14 = &v20.m128i_i16[3];
        v15 = &v20.m128i_i64[1];
        v16 = &v20.m128i_i16[5];
        v17 = &v20.m128i_i16[6];
        v18 = &v20.m128i_i16[7];
      }
      else
      {
        v10 = (__m128i *)(a2 + 8);
        v11 = (__int8 *)(a2 + 9);
        v12 = (__int16 *)(a2 + 10);
        v13 = (__int16 *)(a2 + 12);
        v14 = (__int16 *)(a2 + 14);
        v15 = (__int64 *)(a2 + 16);
        v16 = (__int16 *)(a2 + 18);
        v17 = (__int16 *)(a2 + 20);
        v18 = (__int16 *)(a2 + 22);
      }
      if ( (v9 != -2 || (*v11 & 0xC0) != 0x80)
        && (v10->m128i_i16[0] || *v12 || *v13 || *v14 || *(_WORD *)v15 || *v16 || *v17 || *v18 != 256) )
      {
        if ( v9 == -2 && (HIBYTE(v10->m128i_i16[0]) & 0xC0) == 0xC0 )
          v19 = 5;
        else
          v19 = 14;
      }
      else
      {
        v19 = 2;
      }
    }
    if ( !*(_WORD *)v5
      && !*(_WORD *)(a2 + 10)
      && !*(_WORD *)(a2 + 12)
      && !*(_WORD *)(a2 + 14)
      && !*(_WORD *)(a2 + 16)
      && !*(_WORD *)(a2 + 18)
      && !*(_WORD *)(a2 + 20)
      && *(_WORD *)(a2 + 22) == 256
      || v19 == 14 )
    {
      *(_DWORD *)(a2 + 24) = 0;
    }
    result = *(_DWORD *)(a2 + 24) >> 28;
    if ( (_DWORD)result == v19 )
      *(_DWORD *)(a2 + 24) &= 0xFFFFFFFu;
  }
  else
  {
    v6 = *(_DWORD *)a3;
    *(_WORD *)(a2 + 2) = a5;
    result = 0LL;
    *(_WORD *)a2 = 2;
    *(_DWORD *)(a2 + 4) = v6;
    *(_QWORD *)v5 = 0LL;
  }
  return result;
}
