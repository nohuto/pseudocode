/*
 * XREFs of TcpEnumerateConnectionType @ 0x14010C1A0
 * Callers:
 *     TcpEnumerateListeningConnections @ 0x14010C140 (TcpEnumerateListeningConnections.c)
 *     TcpEnumerateBasicConnections @ 0x14010C160 (TcpEnumerateBasicConnections.c)
 *     TcpEnumerateAllConnections @ 0x14010C180 (TcpEnumerateAllConnections.c)
 *     TcpEnumerateBoundConnections @ 0x14015F000 (TcpEnumerateBoundConnections.c)
 * Callees:
 *     TcpEnumerateBoundEndpoints @ 0x14013AE08 (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateConnections @ 0x14013B0D0 (TcpEnumerateConnections.c)
 *     TcpEnumerateListeners @ 0x14013BE40 (TcpEnumerateListeners.c)
 *     TcpCountConnectionsForFamily @ 0x140155DA4 (TcpCountConnectionsForFamily.c)
 *     Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline @ 0x14015EA20 (Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline.c)
 *     TcpEnumerateBoundEndpoints_scrap @ 0x14015F01C (TcpEnumerateBoundEndpoints_scrap.c)
 *     TcpEnumerateConnections_scrap @ 0x14015F2D8 (TcpEnumerateConnections_scrap.c)
 *     TcpEnumerateListeners_scrap @ 0x14015FBD4 (TcpEnumerateListeners_scrap.c)
 */

__int64 __fastcall TcpEnumerateConnectionType(__int64 a1, int a2)
{
  int v4; // ecx
  int v5; // ecx
  __int64 result; // rax
  int v7; // ebp
  int *v8; // rdi
  int v9; // ebx
  int v10; // ebx
  __int64 v11; // r12
  __int64 v12; // r14
  __int64 v13; // r15
  int IsEnabledDeviceUsageNoInline; // eax
  int v15; // r13d
  int v16; // esi
  int v17; // ebx
  int v18; // eax
  int v19; // esi
  __int16 v20; // bx
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // edx
  int v25; // ecx
  int v26; // eax
  int v27; // esi
  __int16 v28; // bx
  int v29; // eax
  int v30; // eax
  int v31; // [rsp+70h] [rbp+8h]

  v4 = *(_DWORD *)(a1 + 32);
  if ( !v4 )
    return 3221225474LL;
  v5 = v4 - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v7 = *(_DWORD *)(a1 + 88);
  v8 = (int *)(a1 + 88);
  if ( v7 )
  {
    v11 = *(_QWORD *)(a1 + 56);
    v12 = *(_QWORD *)(a1 + 16);
    v13 = *(_QWORD *)(a1 + 72);
    *v8 = 0;
    if ( (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
    if ( IsEnabledDeviceUsageNoInline )
    {
      v15 = *(_DWORD *)(a1 + 64);
      v16 = *(_DWORD *)(a1 + 80);
    }
    else
    {
      v15 = 0;
      v16 = 0;
    }
    v31 = v16;
    if ( a2 )
    {
      v17 = a2 - 1;
      if ( v17 )
      {
        if ( v17 == 2 )
        {
          if ( (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0 )
            v18 = Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1;
          else
            v18 = Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
          if ( v18 )
            return TcpEnumerateBoundEndpoints(v12, v13, v16, v11, v15, v7, (__int64)v8);
          else
            return TcpEnumerateBoundEndpoints_scrap(v12, v13, v11, v7, (__int64)v8);
        }
        else
        {
          v19 = *v8;
          while ( 1 )
          {
            v20 = PartitionCount;
            *v8 = v19;
            v21 = (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0
                ? Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1
                : Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
            result = v21
                   ? TcpEnumerateConnections(23, v12, v13, v31, v11, v15, v7, (__int64)v8)
                   : TcpEnumerateConnections_scrap(23, v12, v13, v11, v7, (__int64)v8);
            if ( (int)result < 0 )
              break;
            v22 = (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0
                ? Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1
                : Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
            result = v22
                   ? TcpEnumerateConnections(2, v12, v13, v31, v11, v15, v7, (__int64)v8)
                   : TcpEnumerateConnections_scrap(2, v12, v13, v11, v7, (__int64)v8);
            if ( (int)result < 0 )
              break;
            if ( v20 == PartitionCount )
            {
              if ( (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0 )
                v23 = Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1;
              else
                v23 = Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
              v24 = v13;
              v25 = v12;
              if ( v23 )
                return TcpEnumerateListeners(v12, v13, v31, v11, v15, v7, (__int64)v8);
              return TcpEnumerateListeners_scrap(v25, v24, v11, v7, (__int64)v8);
            }
          }
        }
      }
      else
      {
        if ( (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0 )
          v26 = Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1;
        else
          v26 = Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
        v24 = v13;
        v25 = v12;
        if ( v26 )
          return TcpEnumerateListeners(v12, v13, v16, v11, v15, v7, (__int64)v8);
        else
          return TcpEnumerateListeners_scrap(v25, v24, v11, v7, (__int64)v8);
      }
    }
    else
    {
      v27 = *v8;
      do
      {
        v28 = PartitionCount;
        *v8 = v27;
        if ( (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0 )
          v29 = Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1;
        else
          v29 = Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
        if ( v29 )
          result = TcpEnumerateConnections(23, v12, v13, v31, v11, v15, v7, (__int64)v8);
        else
          result = TcpEnumerateConnections_scrap(23, v12, v13, v11, v7, (__int64)v8);
        if ( (int)result < 0 )
          break;
        v30 = (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0
            ? Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1
            : Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
        result = v30
               ? TcpEnumerateConnections(2, v12, v13, v31, v11, v15, v7, (__int64)v8)
               : TcpEnumerateConnections_scrap(2, v12, v13, v11, v7, (__int64)v8);
      }
      while ( (int)result >= 0 && v28 != PartitionCount );
    }
  }
  else
  {
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        *v8 = TcpListenerCount;
      }
      else if ( a2 == 3 )
      {
        *v8 = TcpBoundEndpointCount;
      }
      else
      {
        v9 = TcpCountConnectionsForFamily(23LL);
        *v8 = v9 + TcpListenerCount + TcpCountConnectionsForFamily(2LL);
      }
    }
    else
    {
      v10 = TcpCountConnectionsForFamily(23LL);
      *v8 = TcpCountConnectionsForFamily(2LL) + v10;
    }
    return 0LL;
  }
  return result;
}
