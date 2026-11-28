/*
 * XREFs of ?OnCommand@MessageBoxConfirmation@@AEAA_JH@Z @ 0x1804C17DC
 * Callers:
 *     ?_ConfirmDialogProc@MessageBoxConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804C1C60 (-_ConfirmDialogProc@MessageBoxConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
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
