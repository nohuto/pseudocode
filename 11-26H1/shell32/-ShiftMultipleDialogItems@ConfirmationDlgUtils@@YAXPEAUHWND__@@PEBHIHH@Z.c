/*
 * XREFs of ?ShiftMultipleDialogItems@ConfirmationDlgUtils@@YAXPEAUHWND__@@PEBHIHH@Z @ 0x1801EA028
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x180168BF4 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 *     ?OnInitDialog@MessageBoxConfirmation@@AEAA_JPEAUHWND__@@@Z @ 0x1804C181C (-OnInitDialog@MessageBoxConfirmation@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     ?ShiftDialogItem@ConfirmationDlgUtils@@YAXPEAUHWND__@@HHH@Z @ 0x180235FAC (-ShiftDialogItem@ConfirmationDlgUtils@@YAXPEAUHWND__@@HHH@Z.c)
 */

void __fastcall ConfirmationDlgUtils::ShiftMultipleDialogItems(
        ConfirmationDlgUtils *this,
        unsigned int *a2,
        const int *a3,
        __int64 a4,
        int a5)
{
  unsigned int v5; // edi
  __int64 v8; // rbx
  int v9; // [rsp+20h] [rbp-28h]

  if ( (_DWORD)a3 )
  {
    v5 = (unsigned int)a3;
    v8 = 0LL;
    do
    {
      ConfirmationDlgUtils::ShiftDialogItem(this, (HWND)a2[v8], (int)a3, a5, v9);
      v8 = (unsigned int)(v8 + 1);
    }
    while ( (unsigned int)v8 < v5 );
  }
}
