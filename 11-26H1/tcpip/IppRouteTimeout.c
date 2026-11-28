/*
 * XREFs of IppRouteTimeout @ 0x140194DFC
 * Callers:
 *     IppRouteSetTimeout @ 0x14001F4B4 (IppRouteSetTimeout.c)
 * Callees:
 *     TtInitializeTimer @ 0x14001D5A0 (TtInitializeTimer.c)
 *     IppInvalidateDestinationCache @ 0x140022A1C (IppInvalidateDestinationCache.c)
 *     IppRefreshRouteLifetimes @ 0x140060AA0 (IppRefreshRouteLifetimes.c)
 *     IppStartUnicastRouteTimer @ 0x1400CB984 (IppStartUnicastRouteTimer.c)
 *     IppDeleteUnicastRoute @ 0x1400CBB48 (IppDeleteUnicastRoute.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x140105CD8 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppStartRouterDiscovery @ 0x14011B318 (IppStartRouterDiscovery.c)
 *     IppIsInterfaceAoacDormant @ 0x14011DC04 (IppIsInterfaceAoacDormant.c)
 *     IppLogStandbyTransitionAdjustment @ 0x14012FF18 (IppLogStandbyTransitionAdjustment.c)
 *     TcpipPowerQueryPowerPolicy @ 0x140139564 (TcpipPowerQueryPowerPolicy.c)
 *     Feature_1160658232__private_IsEnabledDeviceUsageNoInline @ 0x140194D4C (Feature_1160658232__private_IsEnabledDeviceUsageNoInline.c)
 */

void __fastcall IppRouteTimeout(__int64 a1, const __m128i *a2)
{
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int128 v5; // rax
  int PowerPolicy; // esi
  unsigned __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // r8d

  IppRefreshRouteLifetimes((__int64)a2);
  if ( (Feature_1160658232__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_1160658232__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_1160658232__private_IsEnabledDeviceUsageNoInline();
  if ( !IsEnabledDeviceUsageNoInline )
    TtInitializeTimer((__int64)a2[5].m128i_i64);
  if ( a2[7].m128i_i32[1] )
    goto LABEL_30;
  PowerPolicy = TcpipPowerQueryPowerPolicy();
  if ( PowerPolicy != 1
    || TcpipPowerEnteredLowPowerState
    || IppIsInterfaceAoacDormant(a2[3].m128i_i64[1], *((__int64 *)&v5 + 1)) )
  {
    if ( a2[3].m128i_i32[0] == 3 )
    {
      a2[7].m128i_i64[0] = _mm_add_epi32(_mm_loadl_epi64(a2 + 7), (__m128i)_xmm).m128i_u64[0];
      *((_QWORD *)&v5 + 1) = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      *(_QWORD *)&v5 = a2[3].m128i_i64[1];
      a2[7].m128i_i32[2] = a2[7].m128i_i32[0]
                         + ((*((_QWORD *)&v5 + 1)
                           + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *((_QWORD *)&v5 + 1)) >> 1)) >> 8);
      *(_BYTE *)(v5 + 396) |= 8u;
      if ( (byte_140236822 & 4) != 0 )
        McTemplateK0qqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_GLOBAL_POWER_POLICY_REQUEST_RS,
          &MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(a2[3].m128i_i64[1] + 8),
          1,
          PowerPolicy);
    }
  }
  else if ( (TcpipPowerEnteredStandbySystemTickCount || TcpipPowerEnteredLowPowerStateSystemTickCount)
         && a2[3].m128i_i32[0] == 3 )
  {
    if ( a2[7].m128i_i32[2] )
    {
      v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
      v7 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( (unsigned int)v7 > a2[7].m128i_i32[2] )
      {
        v8 = TcpipPowerEnteredStandbySystemTickCount;
        a2[7].m128i_i32[0] = 8;
        IppLogStandbyTransitionAdjustment((__int64)a2, v8, v7);
        a2[7].m128i_i32[2] = 0;
      }
    }
  }
  if ( a2[7].m128i_i32[0] )
  {
    if ( a2[3].m128i_i32[0] == 3 && PowerPolicy == 1 && !TcpipPowerEnteredLowPowerState )
    {
      if ( IppIsInterfaceAoacDormant(a2[3].m128i_i64[1], *((__int64 *)&v5 + 1)) )
      {
        *(_BYTE *)(a2[3].m128i_i64[1] + 396) |= 8u;
        if ( (byte_140236822 & 4) != 0 )
          McTemplateK0qqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_GLOBAL_POWER_POLICY_REQUEST_RS,
            &MICROSOFT_TCPIP_PROVIDER,
            *(_DWORD *)(a2[3].m128i_i64[1] + 8),
            1,
            1);
      }
      else if ( TcpipPowerEnteredStandbySystemTickCount || TcpipPowerEnteredLowPowerStateSystemTickCount )
      {
        v9 = a2[3].m128i_i64[1];
        if ( (*(_BYTE *)(v9 + 393) & 8) != 0 )
        {
          if ( (byte_140236822 & 4) != 0 )
            McTemplateK0qqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_GLOBAL_POWER_POLICY_SEND_RS,
              &MICROSOFT_TCPIP_PROVIDER,
              *(_DWORD *)(v9 + 8),
              1,
              1);
          IppStartRouterDiscovery(a2[3].m128i_i64[1]);
        }
      }
    }
LABEL_30:
    IppStartUnicastRouteTimer(a1, (__int64)a2);
    return;
  }
  IppDeleteUnicastRoute(a1, (__int64)a2);
  IppInvalidateDestinationCache(a1, v10, v11);
}
