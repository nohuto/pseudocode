/*
 * XREFs of ?ShowSelectionFlyout@CLockScreenApplicationManager@@WEA@EAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@HPEBGIW4LSAM_DOCK_LOCATION@@@Z @ 0x180251250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLockScreenApplicationManager::ShowSelectionFlyout(
        __int64 a1,
        HWND a2,
        const struct tagRECT *a3,
        unsigned int a4,
        int a5,
        const WCHAR *a6,
        int a7)
{
  return CLockScreenApplicationManager::ShowSelectionFlyout(a1 - 64, a2, a3, a4, a5, a6, a7);
}
