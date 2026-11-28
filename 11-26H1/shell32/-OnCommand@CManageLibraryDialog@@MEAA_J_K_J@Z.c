/*
 * XREFs of ?OnCommand@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x1803C8920
 * Callers:
 *     ?s_DialogProc@CManageLibraryDialog@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1803C9880 (-s_DialogProc@CManageLibraryDialog@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ @ 0x18052156C (-_OnOK@CManageLibraryLocationBase@@IEAAJXZ.c)
 */

__int64 __fastcall CManageLibraryDialog::OnCommand(CManageLibraryDialog *this, __int64 a2)
{
  __int64 result; // rax
  HWND v4; // rcx
  INT_PTR v5; // rdx

  if ( a2 == 2 || a2 == 61536 )
  {
    v4 = (HWND)*((_QWORD *)this + 81);
    v5 = 2LL;
    goto LABEL_8;
  }
  if ( !a2 || (result = 0LL, a2 == 1) )
  {
    if ( (int)CManageLibraryLocationBase::_OnOK((CManageLibraryDialog *)((char *)this + 256)) < 0 )
      return 1LL;
    v4 = (HWND)*((_QWORD *)this + 81);
    v5 = 1LL;
LABEL_8:
    EndDialog(v4, v5);
    return 1LL;
  }
  return result;
}
