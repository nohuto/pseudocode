/*
 * XREFs of INETADDR_SETSOCKADDR
 * Callers:
 *     AleInspectAcceptRequest
 *     AleTerminateTcpConnection
 *     FillAddressEntry
 *     IppDadComplete
 *     IppFillUnicastRouteData
 *     IppFindNextHopAtDpc
 *     IppFindNextHopAtDpcForForwarding
 *     IppFindNextHopInFwdCacheOrRouteTable
 *     IppFragmentPackets
 *     IppGetAddressesFromRoute
 *     IppLogHwUsoFailure
 *     IppLogPacketDiscard
 *     IppLogPbrFailure
 *     IppLogRouteBlockedEvent
 *     IppLogRouteDgdStateChange
 *     IppLogRouteLookupEvent
 *     IppLogRouteSelectionEvent
 *     IppLogSourceConstraint
 *     IppLogSrcAddrLookupEvent
 *     IppLogStandbyTransitionAdjustment
 *     IppLoopbackEnqueue
 *     IppNotifyAddressChange
 *     IppProtocolNeighborRundown
 *     IppProtocolRouteRundown
 *     IppRefreshRouteLifetimes
 *     IppTraceAddressChangeNotificationEvent
 *     IppTraceDadStateChangeEvent
 *     IppTraceDisconnectInterface
 *     IppTraceNeighborChangeNotificationEvent
 *     IppTraceNeighborDiscovery
 *     IppTraceNeighborReset
 *     IppTraceNeighborState
 *     IppTraceWolAddress
 *     IppTraceWolContext
 *     IppUpdateBestSourceAddress
 *     LogEtwIcmpDrop
 *     LogEtwIcmpMessage
 *     LruCleanupDpcRoutine
 *     ProcessRedirectLayerForNonNativeTCP
 *     TcpConnectionRundown
 *     TcpCreateAndConnectTcbWorkQueueRoutine
 *     TcpEnumerateBoundEndpoints
 *     TcpEnumerateBoundEndpoints_scrap
 *     TcpEnumerateConnections
 *     TcpEnumerateConnections_scrap
 *     TcpEnumerateListeners
 *     TcpEnumerateListeners_scrap
 *     TcpInspectListenerReceive
 *     TcpRemoveTcbTuple
 *     TcpRemoveTimewaitTcbTuple
 *     TcpSelectWildcardPort
 *     TcpTraceConnectionSummary
 *     TlShimGetRedirectRecordForNonTCPEndpoint
 *     UdpConnectRedirect
 *     UdpConnectRedirectObsolete
 *     UdpIoControlEndpoint
 *     WfpAleInsertRemoteEndpoint
 *     WfpAlepAcceptRedirectToProxyClassify
 *     WfpAlepDeleteEntryFromTable
 * Callees:
 *     <none>
 */

void INETADDR_SETSOCKADDR(ADDRESS_FAMILY af, PSOCKADDR a, const void *addr, SCOPE_ID scope, USHORT port)
{
  CHAR *v5; // r10
  int v6; // ecx
  __int128 v7; // xmm0
  char v8; // cl
  __m128i *v9; // r8
  CHAR *v10; // rax
  CHAR *v11; // r9
  CHAR *v12; // r11
  CHAR *v13; // rbx
  PSOCKADDR v14; // rdi
  CHAR *sa_data; // rsi
  __int8 *v16; // rbp
  __int8 *v17; // r14
  int v18; // r8d
  __m128i v19; // [rsp+0h] [rbp-38h] BYREF

  v5 = &a->sa_data[6];
  if ( af == 23 )
  {
    *(_DWORD *)&a->sa_data[2] = 0;
    a->sa_family = 23;
    *(_WORD *)a->sa_data = port;
    v7 = *(_OWORD *)addr;
    *(SCOPE_ID *)&a[1].sa_data[6] = scope;
    *(_OWORD *)v5 = v7;
    v8 = *v5;
    if ( *v5 == -1 )
    {
      v18 = a->sa_data[7] & 0xF;
    }
    else
    {
      v19 = 0LL;
      if ( ((unsigned __int8)v5 & 1) != 0 )
      {
        v9 = &v19;
        v10 = &v19.m128i_i8[1];
        v19 = *(__m128i *)v5;
        v11 = &v19.m128i_i8[2];
        v8 = _mm_cvtsi128_si32(v19);
        v12 = &v19.m128i_i8[4];
        v13 = &v19.m128i_i8[6];
        v14 = (PSOCKADDR)&v19.m128i_u64[1];
        sa_data = &v19.m128i_i8[10];
        v16 = &v19.m128i_i8[12];
        v17 = &v19.m128i_i8[14];
      }
      else
      {
        v9 = (__m128i *)&a->sa_data[6];
        v10 = &a->sa_data[7];
        v11 = &a->sa_data[8];
        v12 = &a->sa_data[10];
        v13 = &a->sa_data[12];
        v14 = a + 1;
        sa_data = a[1].sa_data;
        v16 = &a[1].sa_data[2];
        v17 = &a[1].sa_data[4];
      }
      if ( (v8 != -2 || (*v10 & 0xC0) != 0x80)
        && (v9->m128i_i16[0]
         || *(_WORD *)v11
         || *(_WORD *)v12
         || *(_WORD *)v13
         || v14->sa_family
         || *(_WORD *)sa_data
         || *(_WORD *)v16
         || *(_WORD *)v17 != 256) )
      {
        if ( v8 == -2 && (HIBYTE(v9->m128i_i16[0]) & 0xC0) == 0xC0 )
        {
          v18 = 5;
        }
        else
        {
          v18 = 14;
        }
      }
      else
      {
        v18 = 2;
      }
    }
    if ( !*(_WORD *)v5
      && !*(_WORD *)&a->sa_data[8]
      && !*(_WORD *)&a->sa_data[10]
      && !*(_WORD *)&a->sa_data[12]
      && !a[1].sa_family
      && !*(_WORD *)a[1].sa_data
      && !*(_WORD *)&a[1].sa_data[2]
      && *(_WORD *)&a[1].sa_data[4] == 256
      || v18 == 14 )
    {
      *(_DWORD *)&a[1].sa_data[6] = 0;
    }
    if ( *(_DWORD *)&a[1].sa_data[6] >> 28 == v18 )
    {
      *(_DWORD *)&a[1].sa_data[6] &= 0xFFFFFFFu;
    }
  }
  else
  {
    v6 = *(_DWORD *)addr;
    *(_WORD *)a->sa_data = port;
    a->sa_family = 2;
    *(_DWORD *)&a->sa_data[2] = v6;
    *(_QWORD *)v5 = 0LL;
  }
}
