/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_10f2b037cc456c50016593208b588a09_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800B9130
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShowConnectToWirelessDisplay@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ @ 0x1800B8A6C (--1ShowConnectToWirelessDisplay@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_10f2b037cc456c50016593208b588a09_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ShowConnectToWirelessDisplay::~ShowConnectToWirelessDisplay((DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ShowConnectToWirelessDisplay *)(a1 + 6));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
