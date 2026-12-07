/*
 * XREFs of ?HandleDpiChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJPEAW4ShellRequestType@2Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$HandleDpiChanged@AEAW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@TouchKeyboardExperienceTelemetryLogger@@SAXAEAW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@Z
 *     ?UpdateMonitorInfo@MonitorInformation@KeyboardHosting@@QEAAXXZ
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::HandleDpiChanged(
        RTL_SRWLOCK *this,
        enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *a2)
{
  *(_DWORD *)a2 = 0;
  KeyboardHosting::MonitorInformation::UpdateMonitorInfo(this + 27);
  KeyboardHosting::MonitorInformation::UpdateMonitorInfo(this + 38);
  KeyboardHosting::MonitorInformation::UpdateMonitorInfo(this + 49);
  *(_DWORD *)a2 = 3;
  TouchKeyboardExperienceTelemetryLogger::HandleDpiChanged<enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType &>((char *)a2);
  return 0LL;
}
