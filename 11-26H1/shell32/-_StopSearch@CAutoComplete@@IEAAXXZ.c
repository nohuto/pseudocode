/*
 * XREFs of ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x1802317FC
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x180046DE8 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x180048760 (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800488B4 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?ResetEnumerator@CAutoComplete@@UEAAJXZ @ 0x180467A40 (-ResetEnumerator@CAutoComplete@@UEAAJXZ.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x180468A94 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 * Callees:
 *     ?StopSearch@CACJobManager@@QEAAXXZ @ 0x1801E4E38 (-StopSearch@CACJobManager@@QEAAXXZ.c)
 */

void __fastcall CAutoComplete::_StopSearch(CAutoComplete *this)
{
  CACJobManager *v2; // rcx

  LocalFree((HLOCAL)_InterlockedExchange64((volatile __int64 *)this + 154, 0LL));
  v2 = (CACJobManager *)*((_QWORD *)this + 9);
  if ( v2 )
    CACJobManager::StopSearch(v2);
}
