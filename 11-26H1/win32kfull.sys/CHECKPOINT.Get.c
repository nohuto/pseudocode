/*
 * XREFs of ?Get@CHECKPOINT@@SAPEAU1@PEBUtagWND@@@Z
 * Callers:
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     ?GetIfValid@CHECKPOINT@@SAPEAU1@PEAUtagWND@@@Z
 *     ?OnDwmWindowNotificationClientRegistered@@YAJH@Z
 *     ?Restore@CHECKPOINT@@SAPEAU1@PEAUtagWND@@AEBUtagRECT@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV5@W4MigrateWindowOptions@@PEAKPEAU6@@Z
 *     ?xxxResolveArrangePosition@@YA_NPEAUtagWND@@PEBVCMonitorTopology@@PEAU_WINDOW_ACTION@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     GetNormalRect
 * Callees:
 *     _GetProp
 */

struct CHECKPOINT *__fastcall CHECKPOINT::Get(const struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax
  __int64 v6; // r9

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  return (struct CHECKPOINT *)GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42518), 1LL, v6);
}
