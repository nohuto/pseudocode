/*
 * XREFs of ?MonitorCallback@@YAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x18044A770
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ @ 0x18005B050 (-Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18005B0DC (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall MonitorCallback(HMONITOR a1, HDC a2, LPRECT a3, _QWORD *a4)
{
  DWORD i; // r14d
  DWORD v7; // edi
  unsigned int v8; // esi
  wil::TraceLoggingProvider *v9; // rax
  ProjectionManagerTelemetry *v10; // rax
  wil::TraceLoggingProvider *v11; // rax
  ProjectionManagerTelemetry *v12; // rax
  tagMONITORINFO mi; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t String2[36]; // [rsp+58h] [rbp-A8h] BYREF
  _DISPLAY_DEVICEW DisplayDevice; // [rsp+A0h] [rbp-60h] BYREF
  _DISPLAY_DEVICEW v17; // [rsp+3F0h] [rbp+2F0h] BYREF

  mi.cbSize = 104;
  GetMonitorInfoW(a1, &mi);
  for ( i = 0; !a4[1]; ++i )
  {
    DisplayDevice.cb = 840;
    memset_0(DisplayDevice.DeviceName, 0, 0x344uLL);
    if ( !EnumDisplayDevicesW(0LL, i, &DisplayDevice, 1u) )
      break;
    if ( !_wcsicmp((const wchar_t *)DisplayDevice.DeviceName, String2) )
    {
      v7 = 0;
      while ( !a4[1] )
      {
        v17.cb = 840;
        memset_0(v17.DeviceName, 0, 0x344uLL);
        v8 = EnumDisplayDevicesW(DisplayDevice.DeviceName, v7, &v17, 1u);
        v9 = ProjectionManagerTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v9) )
        {
          v10 = ProjectionManagerTelemetry::Instance();
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v10,
            L"               MonitorCallback() EnumDisplayDevices()=%d monitorDevice.DeviceID=%ls pSearchContext->pwszInstanceId=%ls",
            v8,
            v17.DeviceID,
            *a4);
        }
        if ( v8 && wcsstr((const wchar_t *)v17.DeviceID, (const wchar_t *)*a4) )
        {
          v11 = ProjectionManagerTelemetry::Instance();
          if ( wil::TraceLoggingProvider::IsEnabled_(v11) )
          {
            v12 = ProjectionManagerTelemetry::Instance();
            ProjectionManagerTelemetry::TraceDbgMsg_(
              v12,
              L"               MonitorCallback() monitor found! InstanceId=%ls",
              *a4);
          }
          a4[1] = a1;
          break;
        }
        ++v7;
        if ( !v8 )
          break;
      }
    }
  }
  return 1LL;
}
