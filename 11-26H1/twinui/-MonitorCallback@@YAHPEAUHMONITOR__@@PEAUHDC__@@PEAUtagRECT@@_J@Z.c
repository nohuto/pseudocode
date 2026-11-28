/*
 * XREFs of ?MonitorCallback@@YAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x1802CD620
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x180027B9C (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180027BDC (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18002888C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _wcsicmp @ 0x180106F60 (_wcsicmp.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 */

__int64 __fastcall MonitorCallback(HMONITOR a1, HDC a2, LPRECT a3, _QWORD *a4)
{
  DWORD i; // r14d
  unsigned int v7; // edi
  DWORD v8; // esi
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 *v14; // rax
  tagMONITORINFO mi; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t String2[36]; // [rsp+58h] [rbp-A8h] BYREF
  _DISPLAY_DEVICEW DisplayDevice; // [rsp+A0h] [rbp-60h] BYREF
  _DISPLAY_DEVICEW v19; // [rsp+3F0h] [rbp+2F0h] BYREF

  memset_0(&mi.rcMonitor, 0, 0x64uLL);
  mi.cbSize = 104;
  GetMonitorInfoW(a1, &mi);
  for ( i = 0; !a4[1]; ++i )
  {
    DisplayDevice.cb = 840;
    memset_0(DisplayDevice.DeviceName, 0, 0x344uLL);
    if ( !EnumDisplayDevicesW(0LL, i, &DisplayDevice, 1u) )
      break;
    if ( !wcsicmp((const wchar_t *)DisplayDevice.DeviceName, String2) )
    {
      v7 = 1;
      v8 = 0;
      while ( v7 && !a4[1] )
      {
        v19.cb = 840;
        memset_0(v19.DeviceName, 0, 0x344uLL);
        v7 = EnumDisplayDevicesW(DisplayDevice.DeviceName, v8, &v19, 1u);
        if ( ProjectionManagerTelemetry::IsEnabled(v9) )
        {
          v11 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                  v10,
                  (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            (ProjectionManagerTelemetry *)v11,
            L"               MonitorCallback() EnumDisplayDevices()=%d monitorDevice.DeviceID=%ls pSearchContext->pwszInstanceId=%ls",
            v7,
            v19.DeviceID,
            *a4);
        }
        if ( v7 && wcsstr((const wchar_t *)v19.DeviceID, (const wchar_t *)*a4) )
        {
          if ( ProjectionManagerTelemetry::IsEnabled(v12) )
          {
            v14 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                    v13,
                    (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
            ProjectionManagerTelemetry::TraceDbgMsg_(
              (ProjectionManagerTelemetry *)v14,
              L"               MonitorCallback() monitor found! InstanceId=%ls",
              *a4);
          }
          a4[1] = a1;
          break;
        }
        ++v8;
      }
    }
  }
  return 1LL;
}
