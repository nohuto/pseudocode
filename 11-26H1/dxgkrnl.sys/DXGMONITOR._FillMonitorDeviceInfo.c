/*
 * XREFs of ?_FillMonitorDeviceInfo@DXGMONITOR@@QEBAJPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z
 * Callers:
 *     ?MonitorFillMonitorDeviceInfo@@YAJPEAUHDXGMONITOR__@@PEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z
 *     _lambda_eeea5582e93711493668b9eafd12873f_::operator()
 *     _lambda_ef85c4d3ba2b9aeb28478c22401d75d8_::operator()
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall DXGMONITOR::_FillMonitorDeviceInfo(DXGMONITOR *this, struct DISPLAYCONFIG_TARGET_DEVICE_NAME *a2)
{
  __int64 v4; // rdi
  int v5; // eax
  int v6; // esi
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3032;
  }
  v4 = *(_QWORD *)(*((_QWORD *)this + 27) + 160LL);
  if ( !v4 )
  {
    return 3223126017LL;
  }
  v8[0] = 0x800000LL;
  v8[1] = a2->monitorFriendlyDeviceName;
  memset(a2->monitorFriendlyDeviceName, 0, sizeof(a2->monitorFriendlyDeviceName));
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v4 + 104LL))(v4, v8);
  v6 = v5;
  if ( v5 < 0 )
  {
    WdLogSingleEntry1(7LL, v5);
    WdLogGlobalForLineNumber = 3069;
  }
  a2->flags.value = (v6 >= 0) | a2->flags.value & 0xFFFFFFFE;
  a2->flags.value = (4
                   * ((*(int (__fastcall **)(__int64, UINT16 *, UINT16 *))(*(_QWORD *)v4 + 112LL))(
                        v4,
                        &a2->edidManufactureId,
                        &a2->edidProductCodeId) >= 0)) | a2->flags.value & 0xFFFFFFFB;
  return 0LL;
}
