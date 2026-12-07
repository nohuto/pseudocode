/*
 * XREFs of DxgkEngNotifyDisplayChange
 * Callers:
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     xxxRemoteConnect
 * Callees:
 *     GreIncrementDisplaySettingsUniqueness
 *     UserNotifyDisplayChange
 */

NTSTATUS __fastcall DxgkEngNotifyDisplayChange(__int64 a1)
{
  if ( (_BYTE)a1 )
  {
    LOBYTE(a1) = 1;
    GreIncrementDisplaySettingsUniqueness(a1);
  }
  return UserNotifyDisplayChange(a1);
}
