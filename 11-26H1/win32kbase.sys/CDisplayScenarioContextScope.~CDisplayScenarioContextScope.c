/*
 * XREFs of ??1CDisplayScenarioContextScope@@QEAA@XZ
 * Callers:
 *     ?UserInitialize@@YAJXZ
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 *     DrvProcessDxgkDisplayCallout
 *     NtUserChangeDisplaySettings
 *     NtUserDisplayConfigSetDeviceInfo
 *     NtUserSetDisplayConfig
 *     UserThreadCallout
 *     xxxDestroyThreadInfo
 *     xxxDisplayDiagBlackScreenDetected
 *     xxxVideoPortCalloutThread
 * Callees:
 *     <none>
 */

void __fastcall CDisplayScenarioContextScope::~CDisplayScenarioContextScope(CDisplayScenarioContextScope *this)
{
  if ( *(_BYTE *)this )
  {
    DisplayScenarioContextDissociate((__int64)this + 8);
  }
}
