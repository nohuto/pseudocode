/*
 * XREFs of ?UnlockWindowStationAndStartAccessibilityApps@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 */

void __fastcall UnlockWindowStationAndStartAccessibilityApps(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  UnlockWindowStation(*(_QWORD *)(*((_QWORD *)a1 + 2) + 96LL));
  LockWindowStation(*(_QWORD *)(*((_QWORD *)a1 + 2) + 96LL));
  WlAccessibilityOnDesktopSwitch(a1, 1);
}
