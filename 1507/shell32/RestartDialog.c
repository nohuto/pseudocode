/*
 * XREFs of RestartDialog @ 0x1802346E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall RestartDialog(HWND hwnd, PCWSTR pszPrompt, DWORD dwReturn)
{
  return RestartDialogEx(hwnd, pszPrompt, dwReturn, 0);
}
