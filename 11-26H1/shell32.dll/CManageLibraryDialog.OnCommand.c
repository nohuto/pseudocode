/*
 * XREFs of ?OnCommand@CManageLibraryDialog@@MEAA_J_K_J@Z
 * Callers:
 *     ?s_DialogProc@CManageLibraryDialog@@KA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ
 */

__int64 __fastcall CManageLibraryDialog::OnCommand(CManageLibraryDialog *this, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  HWND v5; // rcx
  INT_PTR v6; // rdx

  if ( a2 == 2 || a2 == 61536 )
  {
    v5 = (HWND)*((_QWORD *)this + 81);
    v6 = 2LL;
    goto LABEL_8;
  }
  if ( !a2 || (result = 0LL, a2 == 1) )
  {
    if ( (int)CManageLibraryLocationBase::_OnOK((struct IShellItem **)this + 32, a2, a3) < 0 )
    {
      return 1LL;
    }
    v5 = (HWND)*((_QWORD *)this + 81);
    v6 = 1LL;
LABEL_8:
    EndDialog(v5, v6);
    return 1LL;
  }
  return result;
}
