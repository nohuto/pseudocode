/*
 * XREFs of ?ShiftDialogItem@ConfirmationDlgUtils@@YAXPEAUHWND__@@HHH@Z @ 0x180235FAC
 * Callers:
 *     ?ShiftMultipleDialogItems@ConfirmationDlgUtils@@YAXPEAUHWND__@@PEBHIHH@Z @ 0x1801EA028 (-ShiftMultipleDialogItems@ConfirmationDlgUtils@@YAXPEAUHWND__@@PEBHIHH@Z.c)
 * Callees:
 *     ?ShiftWindow@ConfirmationDlgUtils@@YAXPEAUHWND__@@HH@Z @ 0x180426A20 (-ShiftWindow@ConfirmationDlgUtils@@YAXPEAUHWND__@@HH@Z.c)
 */

void __fastcall ConfirmationDlgUtils::ShiftDialogItem(ConfirmationDlgUtils *this, HWND a2, __int64 a3, int a4)
{
  HWND DlgItem; // rax
  int v6; // r9d

  DlgItem = GetDlgItem((HWND)this, (int)a2);
  if ( DlgItem )
    ConfirmationDlgUtils::ShiftWindow(DlgItem, 0LL, a4, v6);
}
