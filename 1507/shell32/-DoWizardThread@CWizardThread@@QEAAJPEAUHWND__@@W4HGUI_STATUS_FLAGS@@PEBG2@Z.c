/*
 * XREFs of ?DoWizardThread@CWizardThread@@QEAAJPEAUHWND__@@W4HGUI_STATUS_FLAGS@@PEBG2@Z @ 0x1803ECA68
 * Callers:
 *     ?_DoWizard@COtherUsersBarrierPage@@AEAAXXZ @ 0x1803ECEBC (-_DoWizard@COtherUsersBarrierPage@@AEAAXXZ.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800BB724 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

__int64 __fastcall CWizardThread::DoWizardThread(_DWORD *a1, __int64 a2, int a3, const WCHAR *a4, const WCHAR *pszSrch)
{
  PWSTR v6; // rax
  void *v7; // rcx
  PWSTR v8; // rbx
  PWSTR v9; // rax
  void *v10; // rcx
  PWSTR v11; // rbx

  *(_QWORD *)a1 = a2;
  a1[2] = a3;
  if ( a4 )
  {
    v6 = StrDupW(a4);
    v7 = (void *)*((_QWORD *)a1 + 2);
    v8 = v6;
    *((_QWORD *)a1 + 2) = 0LL;
    CTContainer_PolicyLocalMem::DestroyMem(v7);
    *((_QWORD *)a1 + 2) = v8;
  }
  if ( pszSrch )
  {
    v9 = StrDupW(pszSrch);
    v10 = (void *)*((_QWORD *)a1 + 3);
    v11 = v9;
    *((_QWORD *)a1 + 3) = 0LL;
    CTContainer_PolicyLocalMem::DestroyMem(v10);
    *((_QWORD *)a1 + 3) = v11;
  }
  return !SHCreateThread(CWizardThread::s_WizardThreadProc, a1, 0x18u, 0LL) ? 0x8007000E : 0;
}
