/*
 * XREFs of UninitUser32Proc
 * Callers:
 *     NtdllButtonWndProc_A
 *     NtdllButtonWndProc_W
 *     NtdllButtonWndProcWorker
 *     NtdllComboBoxWndProc_A
 *     NtdllComboBoxWndProc_W
 *     NtdllComboBoxWndProcWorker
 *     NtdllComboListBoxProc_A
 *     NtdllComboListBoxProc_W
 *     NtdllComboListBoxProcWorker
 *     NtdllCtfHookProcWorker
 *     NtdllDefWindowProc_A
 *     NtdllDefWindowProc_W
 *     NtdllDesktopWndProc_A
 *     NtdllDesktopWndProc_W
 *     NtdllDialogWndProc_A
 *     NtdllDialogWndProc_W
 *     NtdllDialogWndProcWorker
 *     NtdllDispatchDefWindowProc_A
 *     NtdllDispatchDefWindowProc_W
 *     NtdllDispatchHook_A
 *     NtdllDispatchHook_W
 *     NtdllDispatchMessage_A
 *     NtdllDispatchMessage_W
 *     NtdllEditWndProc_A
 *     NtdllEditWndProc_W
 *     NtdllEditWndProcWorker
 *     NtdllFilteredProcessRedirectingWndProc_A
 *     NtdllFilteredProcessRedirectingWndProc_W
 *     NtdllGhostWndProc_A
 *     NtdllGhostWndProc_W
 *     NtdllGhostWndProcWorker
 *     NtdllHkINLPCWPRETSTRUCT_A
 *     NtdllHkINLPCWPRETSTRUCT_W
 *     NtdllHkINLPCWPSTRUCT_A
 *     NtdllHkINLPCWPSTRUCT_W
 *     NtdllImeWndProc_A
 *     NtdllImeWndProc_W
 *     NtdllImeWndProcWorker
 *     NtdllListBoxWndProc_A
 *     NtdllListBoxWndProc_W
 *     NtdllListBoxWndProcWorker
 *     NtdllMDIActivateDlgProc_A
 *     NtdllMDIActivateDlgProc_W
 *     NtdllMDIClientWndProc_A
 *     NtdllMDIClientWndProc_W
 *     NtdllMDIClientWndProcWorker
 *     NtdllMenuWndProc_A
 *     NtdllMenuWndProc_W
 *     NtdllMessageWindowProc_A
 *     NtdllMessageWindowProc_W
 *     NtdllScrollBarWndProc_A
 *     NtdllScrollBarWndProc_W
 *     NtdllScrollBarWndProcWorker
 *     NtdllStaticWndProc_A
 *     NtdllStaticWndProc_W
 *     NtdllStaticWndProcWorker
 *     NtdllTitleWndProc_A
 *     NtdllTitleWndProc_W
 *     NtdllUMenuWndProc_A
 *     NtdllUMenuWndProc_W
 *     NtdllUMenuWndProcWorker
 * Callees:
 *     DbgPrintEx
 *     ZwTerminateProcess
 */

void __noreturn UninitUser32Proc()
{
  DbgPrintEx(0, 0, "User32 init not called");
  __debugbreak();
}
