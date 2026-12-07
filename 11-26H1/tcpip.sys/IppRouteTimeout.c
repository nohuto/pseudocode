/*
 * XREFs of IppRouteTimeout
 * Callers:
 *     IppRouteSetTimeout
 * Callees:
 *     Feature_1160658232__private_IsEnabledDeviceUsageNoInline
 *     IppDeleteUnicastRoute
 *     IppInvalidateDestinationCache
 *     IppIsInterfaceAoacDormant
 *     IppLogStandbyTransitionAdjustment
 *     IppRefreshRouteLifetimes
 *     IppStartRouterDiscovery
 *     IppStartUnicastRouteTimer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     TcpipPowerQueryPowerPolicy
 *     TtInitializeTimer
 */

void __fastcall IppRouteTimeout(__int64 a1, const __m128i *a2)
{
  int IsEnabledDeviceUsageNoInline; // eax
  int PowerPolicy; // esi
  unsigned __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8

  IppRefreshRouteLifetimes((__int64)a2);
  if ( (Feature_1160658232__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_1160658232__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_1160658232__private_IsEnabledDeviceUsageNoInline();
  }
  if ( !IsEnabledDeviceUsageNoInline )
  {
    TtInitializeTimer((__int64)a2[5].m128i_i64);
  }
  if ( a2[7].m128i_i32[1] )
  {
    goto LABEL_30;
  }
  PowerPolicy = TcpipPowerQueryPowerPolicy();
  if ( PowerPolicy != 1 || TcpipPowerEnteredLowPowerState || IppIsInterfaceAoacDormant(a2[3].m128i_i64[1]) )
  {
    if ( a2[3].m128i_i32[0] == 3 )
    {
      a2[7].m128i_i64[0] = _mm_add_epi32(_mm_loadl_epi64(a2 + 7), (__m128i)_xmm).m128i_u64[0];
      v8 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v9 = a2[3].m128i_i64[1];
      a2[7].m128i_i32[2] = a2[7].m128i_i32[0]
                         + ((v8 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v8) >> 1)) >> 8);
      *(_BYTE *)(v9 + 396) |= 8u;
      if ( (unk_140236822 & 4) != 0 )
      {
        McTemplateK0qqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_GLOBAL_POWER_POLICY_REQUEST_RS,
          &MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(a2[3].m128i_i64[1] + 8),
          1,
          PowerPolicy);
      }
    }
  }
  else if ( (TcpipPowerEnteredStandbySystemTickCount || TcpipPowerEnteredLowPowerStateSystemTickCount)
         && a2[3].m128i_i32[0] == 3 )
  {
    if ( a2[7].m128i_i32[2] )
    {
      v6 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
      if ( (unsigned int)v6 > a2[7].m128i_i32[2] )
      {
        v7 = TcpipPowerEnteredStandbySystemTickCount;
        a2[7].m128i_i32[0] = 8;
        IppLogStandbyTransitionAdjustment((__int64)a2, v7, v6);
        a2[7].m128i_i32[2] = 0;
      }
    }
  }
  if ( a2[7].m128i_i32[0] )
  {
    if ( a2[3].m128i_i32[0] == 3 && PowerPolicy == 1 && !TcpipPowerEnteredLowPowerState )
    {
      if ( IppIsInterfaceAoacDormant(a2[3].m128i_i64[1]) )
      {
        *(_BYTE *)(a2[3].m128i_i64[1] + 396) |= 8u;
        if ( (unk_140236822 & 4) != 0 )
        {
          McTemplateK0qqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_GLOBAL_POWER_POLICY_REQUEST_RS,
            &MICROSOFT_TCPIP_PROVIDER,
            *(_DWORD *)(a2[3].m128i_i64[1] + 8),
            1,
            1);
        }
      }
      else if ( TcpipPowerEnteredStandbySystemTickCount || TcpipPowerEnteredLowPowerStateSystemTickCount )
      {
        v10 = a2[3].m128i_i64[1];
        if ( (*(_BYTE *)(v10 + 393) & 8) != 0 )
        {
          if ( (unk_140236822 & 4) != 0 )
          {
            McTemplateK0qqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_GLOBAL_POWER_POLICY_SEND_RS,
              &MICROSOFT_TCPIP_PROVIDER,
              *(_DWORD *)(v10 + 8),
              1,
              1);
          }
          IppStartRouterDiscovery(a2[3].m128i_i64[1]);
        }
      }
    }
LABEL_30:
    IppStartUnicastRouteTimer(a1, (__int64)a2);
    return;
  }
  IppDeleteUnicastRoute(a1, (__int64)a2, 1);
  IppInvalidateDestinationCache(a1, v11, v12);
}
