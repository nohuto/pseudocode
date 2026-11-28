/*
 * XREFs of ?StopSearch@CACJobManager@@QEAAXXZ @ 0x180102178
 * Callers:
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x180100D08 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1801013F8 (--1CAutoComplete@@MEAA@XZ.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x18010163C (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?Enable@CAutoComplete@@UEAAJH@Z @ 0x180357B80 (-Enable@CAutoComplete@@UEAAJH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CACJobManager::StopSearch(CACJobManager *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 4);
  if ( v1 )
    SetEvent(v1);
}
