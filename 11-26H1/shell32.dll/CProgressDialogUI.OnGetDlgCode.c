/*
 * XREFs of ?OnGetDlgCode@CProgressDialogUI@@EEAAXPEAUtagMSG@@PEA_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CProgressDialogUI::OnGetDlgCode(CProgressDialogUI *this, struct tagMSG *a2, __int64 *a3)
{
  *a3 = 3LL;
  if ( a2 )
  {
    if ( a2->message == 262 )
    {
      goto LABEL_8;
    }
    if ( a2->message == 258 )
    {
      if ( a2->wParam == 3 )
      {
        *a3 = 128LL;
      }
      return;
    }
    if ( a2->message == 256 && a2->wParam - 35 <= 1 )
    {
LABEL_8:
      *a3 = 4LL;
    }
  }
}
