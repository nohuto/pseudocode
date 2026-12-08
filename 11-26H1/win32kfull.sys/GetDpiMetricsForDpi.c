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
  unsigned int v2; // ebx
  __int64 v3; // rdx
  struct tagDpiKMMetricsCacheNode *result; // rax
  int DpiCacheIndex; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // esi
  __int64 v9; // rbx

  v2 = a1;
  if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() )
  {
    DpiCacheIndex = GetDpiCacheIndex(v2, v3);
    v8 = DpiCacheIndex;
    if ( DpiCacheIndex == -1 )
    {
      return (struct tagDpiKMMetricsCacheNode *)EnsureArbitraryDpiMetricsForDpi(a1, v6);
    }
    else
    {
      v9 = 80LL * DpiCacheIndex + *(_QWORD *)(W32GetUserSessionState(v7, v6) + 21040);
      if ( v8 >= 2 && !*(_DWORD *)(v9 + 7656) )
      {
        EnsureDpiMetricsForDpi(v9 + 7656, a1);
      }
      return (struct tagDpiKMMetricsCacheNode *)(v9 + 7656);
    }
  }
  else
  {
    result = GetDPIMETRICSForDpiUnsafe(v2, v3);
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
