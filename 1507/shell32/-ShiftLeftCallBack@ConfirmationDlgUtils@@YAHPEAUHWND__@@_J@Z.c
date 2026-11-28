/*
 * XREFs of ?ShiftLeftCallBack@ConfirmationDlgUtils@@YAHPEAUHWND__@@_J@Z @ 0x180357880
 * Callers:
 *     <none>
 * Callees:
 *     ?ShiftWindow@ConfirmationDlgUtils@@YAXPEAUHWND__@@HH@Z @ 0x18035789C (-ShiftWindow@ConfirmationDlgUtils@@YAXPEAUHWND__@@HH@Z.c)
 */

__int64 __fastcall ConfirmationDlgUtils::ShiftLeftCallBack(HWND a1, HWND a2, __int64 a3, int a4)
{
  ConfirmationDlgUtils::ShiftWindow(a1, a2, 0, a4);
  return 1LL;
}
