/*
 * XREFs of ?OnCommand@MessageBoxConfirmation@@AEAA_JH@Z
 * Callers:
 *     ?_ConfirmDialogProc@MessageBoxConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall MessageBoxConfirmation::OnCommand(MessageBoxConfirmation *this, int a2)
{
  __int64 result; // rax

  if ( a2 == 2 )
  {
    LODWORD(result) = 4;
    goto LABEL_5;
  }
  result = 0LL;
  if ( a2 == 6 )
  {
LABEL_5:
    *((_DWORD *)this + 18) = result;
    EndDialog(*((HWND *)this + 1), a2);
    return 1LL;
  }
  return result;
}
