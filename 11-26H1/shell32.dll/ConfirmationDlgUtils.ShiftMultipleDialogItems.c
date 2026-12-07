/*
 * XREFs of ?ShiftMultipleDialogItems@ConfirmationDlgUtils@@YAXPEAUHWND__@@PEBHIHH@Z
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z
 *     ?OnInitDialog@MessageBoxConfirmation@@AEAA_JPEAUHWND__@@@Z
 * Callees:
 *     ?ShiftDialogItem@ConfirmationDlgUtils@@YAXPEAUHWND__@@HHH@Z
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

  if ( (_DWORD)a3 )
  {
    v5 = (unsigned int)a3;
    v8 = 0LL;
    do
    {
      ConfirmationDlgUtils::ShiftDialogItem(this, (HWND)a2[v8], (__int64)a3, a5);
      v8 = (unsigned int)(v8 + 1);
    }
    while ( (unsigned int)v8 < v5 );
  }
}
