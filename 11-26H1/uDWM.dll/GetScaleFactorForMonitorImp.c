/*
 * XREFs of ?GetScaleFactorForMonitorImp@@YAJPEAUHMONITOR__@@PEAW4DEVICE_SCALE_FACTOR@@@Z
 * Callers:
 *     ?_UpdateFinalSize@CTouchPressHoldVisual@@IEAAXXZ
 *     ?EnsureSecondaryWindowRepresentation@CIconicAnimatedVisual@@QEAAJXZ
 *     ?EnsureSecondaryWindowRepresentation@CThumbnailVisual@@QEAAJPEAPEAVCSecondaryWindowRepresentation@@@Z
 *     ?GetScalingFactorForCVI@CDesktopManager@@QEBAMAEBUtagRECT@@@Z
 * Callees:
 *     ?Init@CImmersiveOrPrimaryMonitor@@AEAAJPEAUHMONITOR__@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetScaleFactorForMonitorImp(__int64 a1, enum DEVICE_SCALE_FACTOR *a2)
{
  __int64 result; // rax
  _QWORD v4[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+30h] [rbp-28h]
  int v6; // [rsp+40h] [rbp-18h]

  v4[0] = 100LL;
  v4[1] = 0x6000000064LL;
  v6 = 0;
  v5 = 0LL;
  result = CImmersiveOrPrimaryMonitor::Init((CImmersiveOrPrimaryMonitor *)v4, a1);
  *a2 = v4[0];
  return result;
}
