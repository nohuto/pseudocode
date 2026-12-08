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

__int64 __fastcall GetDpiServerInfoForDpi(unsigned __int16 a1, __int64 a2)
{
  int DpiCacheIndex; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // rcx
  _DWORD *v10; // rbx

  DpiCacheIndex = GetDpiCacheIndex(a1, a2);
  v6 = DpiCacheIndex;
  if ( DpiCacheIndex == -1 )
  {
    if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() )
    {
      return EnsureArbitraryDpiServerInfoForDpi(a1, v7);
    }
    else
    {
      return *(_QWORD *)(W32GetUserSessionState(v8, v7) + 21040) + 5096LL;
    }
  }
  else
  {
    v10 = (_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v5, v4) + 21040) + 104 * (DpiCacheIndex + 49LL));
    if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v6 > 1 && !*v10 )
      {
        EnsureDpiServerInfoForDpi((__int64)v10, a1);
      }
    }
    else if ( v6 > 1 )
    {
      EnsureDpiServerInfoForDpiOld((__int64)v10, a1);
    }
    return (__int64)v10;
  }
}
