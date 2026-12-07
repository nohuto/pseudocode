/*
 * XREFs of wil_details_IsEnabledFallback
 * Callers:
 *     Feature_1137080634__private_IsEnabledFallback
 *     Feature_1160658232__private_IsEnabledFallback
 *     Feature_1196844344__private_IsEnabledFallback
 *     Feature_1490698553__private_IsEnabledFallback
 *     Feature_1546882363__private_IsEnabledFallback
 *     Feature_161897785__private_IsEnabledFallback
 *     Feature_1661878584__private_IsEnabledFallback
 *     Feature_1836291387__private_IsEnabledFallback
 *     Feature_187586875__private_IsEnabledFallback
 *     Feature_1910228280__private_IsEnabledFallback
 *     Feature_1957067067__private_IsEnabledFallback
 *     Feature_213878072__private_IsEnabledFallback
 *     Feature_2267542840__private_IsEnabledFallback
 *     Feature_2990431544__private_IsEnabledFallback
 *     Feature_3018574136__private_IsEnabledFallback
 *     Feature_3087429947__private_IsEnabledFallback
 *     Feature_3148057914__private_IsEnabledFallback
 *     Feature_330298681__private_IsEnabledFallback
 *     Feature_3336659256__private_IsEnabledFallback
 *     Feature_3370624315__private_IsEnabledFallback
 *     Feature_3498295611__private_IsEnabledFallback
 *     Feature_3529480505__private_IsEnabledFallback
 *     Feature_352998712__private_IsEnabledFallback
 *     Feature_3648230714__private_IsEnabledFallback
 *     Feature_3722700091__private_IsEnabledFallback
 *     Feature_3789714745__private_IsEnabledFallback
 *     Feature_3845112121__private_IsEnabledFallback
 *     Feature_4108561722__private_IsEnabledFallback
 *     Feature_4124297528__private_IsEnabledFallback
 *     Feature_533175610__private_IsEnabledFallback
 *     Feature_5988_5730__private_IsEnabledFallback
 *     Feature_62623033__private_IsEnabledFallback
 *     Feature_708806969__private_IsEnabledFallback
 *     Feature_734245178__private_IsEnabledFallback
 *     Feature_76261690__private_IsEnabledFallback
 *     Feature_778721593__private_IsEnabledFallback
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledFallback
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledFallback
 *     Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_IsEnabledFallback
 *     Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledFallback
 *     Feature_DPT_K2_RouteTimer_ReInit__private_IsEnabledFallback
 *     Feature_FWPS_BugFixes_25B__private_IsEnabledFallback
 *     Feature_K2_IPv6Locking__private_IsEnabledFallback
 *     Feature_Netsec_AuditMode_Hardening__private_IsEnabledFallback
 *     Feature_Netsec_BugFix_UDPCaching__private_IsEnabledFallback
 *     Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledFallback
 *     Feature_NVBugFixes2611__private_IsEnabledFallback
 *     Feature_Servicing_AnycastAdvertisementLimit__private_IsEnabledFallback
 *     Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledFallback
 *     Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledFallback
 *     Feature_TCPIP_2025_Wave2_SegLibHeap__private_IsEnabledFallback
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledFallback
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledFallback
 *     Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledFallback
 *     Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledFallback
 *     Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_IsEnabledFallback
 *     Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledFallback
 *     Feature_TCPIP_Timer_Coalesce__private_IsEnabledFallback
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, int a2, volatile signed __int32 **a3)
{
  char v5; // bl
  char v6; // di

  v5 = a1;
  if ( (a1 & 2) != 0 )
  {
    v6 = a1;
  }
  else
  {
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3);
    v5 = v6;
  }
  if ( a2 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v6, a2, 1LL);
    if ( (unsigned int)(a2 - 3) <= 1 )
    {
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
    }
  }
  return v5 & 1;
}
