/*
 * XREFs of ?MiracastStateChangeCallback@DevicesCharmProjectionManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180477460
 * Callers:
 *     <none>
 * Callees:
 *     ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x180477484 (-OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYP.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::MiracastStateChangeCallback(
        WNF_STATE_NAME a1,
        struct _WNF_STATE_NAME a2,
        PWNF_TYPE_ID a3,
        DevicesCharmProjectionManager *a4,
        struct _NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION *a5)
{
  DevicesCharmProjectionManager::OnMiracastDeviceStateChange(a4, a2, (unsigned int)a3, (struct _WNF_TYPE_ID *)a4, a5);
  return 0LL;
}
