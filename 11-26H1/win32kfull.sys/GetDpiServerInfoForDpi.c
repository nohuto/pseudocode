/*
 * XREFs of GetDpiServerInfoForDpi
 * Callers:
 *     ?xxxMNGetBitmapSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagWND@@HPEAUHDC__@@@Z
 *     ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 *     _ScaleSystemMetricForDPIWithoutCache
 *     GetDpiServerInfoForCurrentProcess
 *     GetDpiServerInfoForCurrentThread
 *     GetScaledLogFontForDpi
 *     InitProcessSystemDpi
 *     NtUserEnsureDpiServerInfoForDpi
 *     UpdateDpiMetricsCacheDPISERVERINFO
 *     xxxDrawMenuItem
 * Callees:
 *     EnsureArbitraryDpiServerInfoForDpi
 *     EnsureDpiServerInfoForDpi
 *     EnsureDpiServerInfoForDpiOld
 *     Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline
 *     GetDpiCacheIndex
 */

__int64 __fastcall GetDpiServerInfoForDpi(unsigned __int16 a1)
{
  int DpiCacheIndex; // eax
  int v3; // esi
  _DWORD *v5; // rbx

  DpiCacheIndex = GetDpiCacheIndex(a1);
  v3 = DpiCacheIndex;
  if ( DpiCacheIndex == -1 )
  {
    if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() )
    {
      return EnsureArbitraryDpiServerInfoForDpi(a1);
    }
    else
    {
      return *(_QWORD *)(W32GetUserSessionState() + 21040) + 5096LL;
    }
  }
  else
  {
    v5 = (_DWORD *)(*(_QWORD *)(W32GetUserSessionState() + 21040) + 104 * (DpiCacheIndex + 49LL));
    if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v3 > 1 && !*v5 )
      {
        EnsureDpiServerInfoForDpi((__int64)v5, a1);
      }
    }
    else if ( v3 > 1 )
    {
      EnsureDpiServerInfoForDpiOld((__int64)v5, a1);
    }
    return (__int64)v5;
  }
}
