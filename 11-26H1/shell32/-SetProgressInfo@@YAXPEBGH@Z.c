/*
 * XREFs of ?SetProgressInfo@@YAXPEBGH@Z @ 0x180328538
 * Callers:
 *     ?IndicateProgress@@YAXPEBGH@Z @ 0x18032845C (-IndicateProgress@@YAXPEBGH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SetProgressInfo(const unsigned __int16 *a1, BOOL a2)
{
  HWND DlgItem; // rbx
  HWND v5; // rdi

  DlgItem = GetDlgItem(g_hwndInstStubProgress, 16401);
  v5 = GetDlgItem(g_hwndInstStubProgress, 16402);
  ShowWindow(DlgItem, a2 ? 5 : 0);
  EnableWindow(DlgItem, a2);
  ShowWindow(v5, !a2 ? 5 : 0);
  EnableWindow(v5, !a2);
  SetDlgItemTextW(g_hwndInstStubProgress, 16403, a1);
}
