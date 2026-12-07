/*
 * XREFs of UserGetIsSwitchInProgress
 * Callers:
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 *     AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList
 * Callees:
 *     <none>
 */

bool __fastcall UserGetIsSwitchInProgress(__int64 a1)
{
  return *(_DWORD *)(W32GetUserGdiSessionState(a1) + 36) != 0;
}
