/*
 * XREFs of ?InitializeMonitors@TabTipAdapterPolicy@KeyboardHosting@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@TabTipAdapterPolicy@KeyboardHosting@@QEAAJAEBUITapInvokeTelemetryDataProvider@TouchKeyboard@Shell@Internal@Windows@winrt@@@Z
 * Callees:
 *     ?LoadPinnedMonitor@TabTipAdapterPolicy@KeyboardHosting@@AEAAPEAUHMONITOR__@@XZ
 *     ?SetMonitor@MonitorInformation@KeyboardHosting@@QEAAXPEAUHMONITOR__@@@Z
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::InitializeMonitors(RTL_SRWLOCK *this)
{
  HMONITOR v2; // rbx
  HMONITOR PinnedMonitor; // rax
  double v5; // xmm1_8
  double *Ptr; // rax
  double v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = MonitorFromWindow(0LL, 1u);
  KeyboardHosting::MonitorInformation::SetMonitor(this + 29, v2);
  KeyboardHosting::MonitorInformation::SetMonitor(this + 51, v2);
  PinnedMonitor = KeyboardHosting::TabTipAdapterPolicy::LoadPinnedMonitor((KeyboardHosting::TabTipAdapterPolicy *)this);
  if ( PinnedMonitor )
  {
    v2 = PinnedMonitor;
  }
  KeyboardHosting::MonitorInformation::SetMonitor(this + 40, v2);
  BYTE4(this[82].Ptr) = 0;
  v7 = 0.0;
  if ( (unsigned int)GetMonitorSizeOverride(&v7) )
  {
    v5 = v7;
    if ( v7 >= 5.0 && v7 <= 100.0 )
    {
      Ptr = (double *)this[27].Ptr;
      BYTE4(this[82].Ptr) = 1;
      Ptr[42] = v5;
      *((_BYTE *)Ptr + 328) = 1;
    }
  }
  return 0LL;
}
