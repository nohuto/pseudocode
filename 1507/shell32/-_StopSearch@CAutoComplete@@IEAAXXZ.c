/*
 * XREFs of ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x180100D08
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800FFF0C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x180100D3C (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x180100E10 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1801010C4 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?ResetEnumerator@CAutoComplete@@UEAAJXZ @ 0x180357F00 (-ResetEnumerator@CAutoComplete@@UEAAJXZ.c)
 * Callees:
 *     ?StopSearch@CACJobManager@@QEAAXXZ @ 0x180102178 (-StopSearch@CACJobManager@@QEAAXXZ.c)
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x180102210 (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 */

void __fastcall CAutoComplete::_StopSearch(unsigned __int16 **this)
{
  CACJobManager *v2; // rcx

  SetStr(this + 153, 0LL);
  v2 = (CACJobManager *)this[8];
  if ( v2 )
    CACJobManager::StopSearch(v2);
}
