/*
 * XREFs of ?HandleEditControlSelectionChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJURect@Foundation@Windows@@PEAW4ShellRequestType@2Shell@Internal@5@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$HandleEditControlSelectionChanged@AEAMAEAMAEAMAEAMIAEAW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@TouchKeyboardExperienceTelemetryLogger@@SAXAEAM000$$QEAIAEAW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@Z
 *     ?GetCurrentMonitor@TabTipAdapterPolicy@KeyboardHosting@@AEAAPEAUHMONITOR__@@URect@Foundation@Windows@@@Z
 *     ?GetMonitorHandle@MonitorInformation@KeyboardHosting@@QEBAPEAUHMONITOR__@@XZ
 *     ?GetScaleFactor@MonitorInformation@KeyboardHosting@@QEBA?AW4DEVICE_SCALE_FACTOR@@XZ
 *     ?PhysicalRectToRelative@ScalingHelper@KeyboardHosting@@SA?AURect@Foundation@Windows@@AEBU345@W4DEVICE_SCALE_FACTOR@@@Z
 *     ?SetMonitor@MonitorInformation@KeyboardHosting@@QEAAXPEAUHMONITOR__@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::HandleEditControlSelectionChanged(
        __int64 a1,
        const __m128i *a2,
        int *a3)
{
  __m128i v3; // xmm6
  HMONITOR CurrentMonitor; // rbx
  int ScaleFactor; // eax
  float *v8; // rax
  int v9; // r8d
  __m128i v10; // xmm4
  __int64 v12; // [rsp+30h] [rbp-78h] BYREF
  __m128i v13; // [rsp+40h] [rbp-68h] BYREF
  __m128i v14; // [rsp+50h] [rbp-58h] BYREF

  v3 = _mm_loadu_si128(a2);
  v14 = v3;
  v13 = v3;
  CurrentMonitor = KeyboardHosting::TabTipAdapterPolicy::GetCurrentMonitor(a1, &v13);
  KeyboardHosting::MonitorInformation::SetMonitor((RTL_SRWLOCK *)(a1 + 232), CurrentMonitor);
  if ( KeyboardHosting::MonitorInformation::GetMonitorHandle((RTL_SRWLOCK *)(a1 + 408)) != CurrentMonitor )
  {
    KeyboardHosting::MonitorInformation::SetMonitor((RTL_SRWLOCK *)(a1 + 408), CurrentMonitor);
  }
  ScaleFactor = KeyboardHosting::MonitorInformation::GetScaleFactor((RTL_SRWLOCK *)(a1 + 232));
  v8 = KeyboardHosting::ScalingHelper::PhysicalRectToRelative(
         (float *)v13.m128i_i32,
         (float *)v14.m128i_i32,
         ScaleFactor);
  LODWORD(v12) = v9;
  v10 = _mm_loadu_si128((const __m128i *)v8);
  *(__m128i *)(a1 + 160) = v3;
  *(__m128i *)(a1 + 144) = v10;
  *a3 = 0;
  TouchKeyboardExperienceTelemetryLogger::HandleEditControlSelectionChanged<float &,float &,float &,float &,unsigned int,enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType &>(
    (int *)(a1 + 144),
    (int *)(a1 + 148),
    (int *)(a1 + 152),
    (int *)(a1 + 156),
    (int *)&v12,
    a3,
    v12);
  return 0LL;
}
