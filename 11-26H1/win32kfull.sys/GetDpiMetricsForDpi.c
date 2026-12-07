/*
 * XREFs of GetDpiMetricsForDpi
 * Callers:
 *     ?UpdateFrameControlMetricsSize@@YAFPEAU_tagOEMBITMAPSET@@I@Z
 *     ?xxxCreateTooltip@@YAXPEAUtagDESKTOP@@PEAUtagWND@@H@Z
 *     ?xxxHotTrackMenu@@YAHPEAUtagWND@@IH@Z
 *     ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 *     _ScaleSystemMetricForDPIWithoutCache
 *     GetDpiMetricsForCurrentThread
 *     GetDpiMetricsForWindow
 *     GetScaledLogFontForDpi
 *     NtUserEnsureDpiMetricsForDpi
 *     xxxDrawMenuItem
 *     xxxMNCompute
 * Callees:
 *     EnsureArbitraryDpiMetricsForDpi
 *     EnsureDpiMetricsForDpi
 *     Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline
 *     Get96DpiMetrics
 *     GetDpiCacheIndex
 *     GetDPIMETRICSForDpiUnsafe
 *     GetSessionDpiMetrics
 */

struct tagDpiKMMetricsCacheNode *__fastcall GetDpiMetricsForDpi(unsigned __int16 a1)
{
  int v2; // ebx
  struct tagDpiKMMetricsCacheNode *result; // rax
  int DpiCacheIndex; // eax
  int v5; // esi
  __int64 v6; // rbx

  v2 = a1;
  if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() )
  {
    DpiCacheIndex = GetDpiCacheIndex(v2);
    v5 = DpiCacheIndex;
    if ( DpiCacheIndex == -1 )
    {
      return (struct tagDpiKMMetricsCacheNode *)EnsureArbitraryDpiMetricsForDpi(a1);
    }
    else
    {
      v6 = 80LL * DpiCacheIndex + *(_QWORD *)(W32GetUserSessionState() + 21040);
      if ( v5 >= 2 && !*(_DWORD *)(v6 + 7656) )
      {
        EnsureDpiMetricsForDpi(v6 + 7656, a1);
      }
      return (struct tagDpiKMMetricsCacheNode *)(v6 + 7656);
    }
  }
  else
  {
    result = GetDPIMETRICSForDpiUnsafe(v2);
    if ( !result )
    {
      if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 0 )
      {
        return (struct tagDpiKMMetricsCacheNode *)GetSessionDpiMetrics();
      }
      else
      {
        return (struct tagDpiKMMetricsCacheNode *)Get96DpiMetrics();
      }
    }
  }
  return result;
}
