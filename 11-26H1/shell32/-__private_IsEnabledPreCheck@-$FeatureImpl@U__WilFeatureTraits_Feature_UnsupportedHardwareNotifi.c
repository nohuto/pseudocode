/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800FA158
 * Callers:
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ @ 0x18002015C (-s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ.c)
 *     ?_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ @ 0x18003FF10 (-_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ.c)
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800F96F8 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180501B10 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@.c)
 * Callees:
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z @ 0x18001F968 (-ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_deta.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801ED054 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotif.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::__private_IsEnabledPreCheck(
        __int64 a1,
        unsigned __int8 a2)
{
  int v3; // ebx
  unsigned int v4; // r8d
  unsigned int v5; // eax
  __int64 v7; // [rsp+28h] [rbp-50h]
  int v8; // [rsp+30h] [rbp-48h]
  int v9; // [rsp+50h] [rbp-28h] BYREF
  __int16 v10; // [rsp+54h] [rbp-24h]
  __int64 v11; // [rsp+58h] [rbp-20h] BYREF

  v3 = a2;
  v4 = *(_DWORD *)Feature_UnsupportedHardwareNotification__descriptor;
  if ( (*(_DWORD *)Feature_UnsupportedHardwareNotification__descriptor & 4) == 0 )
  {
    v11 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::GetCachedFeatureEnabledState(
                       a1,
                       &v11);
    v4 = v11;
  }
  v5 = 0;
  v10 = 3;
  v9 = 0;
  LODWORD(v11) = v3;
  if ( (_BYTE)v3 )
  {
    if ( v3 != 1 )
    {
      switch ( v3 )
      {
        case 2:
          v5 = 1;
          break;
        case 3:
          v5 = 2;
          break;
        case 4:
          v5 = 3;
          break;
        case 5:
          v5 = 8;
          break;
        case 6:
          v5 = 9;
          break;
        default:
          if ( (unsigned __int8)(v3 - 100) > 0x31u )
            v5 = 255;
          else
            v5 = (unsigned __int8)(v3 - 100) + 100;
          break;
      }
    }
    if ( (unsigned int)wil::details::ReportUsageToServiceDirect(
                         (volatile signed __int32 *)(a1 + 8),
                         0x1F96A3Cu,
                         (v4 >> 10) & 1,
                         (v4 >> 11) & 1,
                         v5,
                         v7,
                         1u,
                         3)
      && g_wil_details_pfnFeatureLoggingHook )
    {
      LOBYTE(v8) = 0;
      g_wil_details_pfnFeatureLoggingHook(33122876LL, &v9, 0LL, 1LL, &v11, 0LL, v8, 1LL);
    }
  }
  return 1;
}
