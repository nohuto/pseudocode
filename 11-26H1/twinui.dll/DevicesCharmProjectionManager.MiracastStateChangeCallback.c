/*
 * XREFs of ?MiracastStateChangeCallback@DevicesCharmProjectionManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z
 */

__int64 __fastcall DevicesCharmProjectionManager::MiracastStateChangeCallback(
        WNF_STATE_NAME StateName,
        struct _WNF_STATE_NAME ChangeStamp,
        __int64 TypeId,
        DevicesCharmProjectionManager *CallbackContext,
        const struct _NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION *Buffer)
{
  DevicesCharmProjectionManager::OnMiracastDeviceStateChange(
    CallbackContext,
    ChangeStamp,
    TypeId,
    (_RTL_CRITICAL_SECTION *)CallbackContext,
    Buffer);
  return 0LL;
}
