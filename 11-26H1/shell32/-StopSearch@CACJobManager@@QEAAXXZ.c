/*
 * XREFs of ?StopSearch@CACJobManager@@QEAAXXZ @ 0x1801E4E38
 * Callers:
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1800472E8 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1800AD37C (--1CAutoComplete@@MEAA@XZ.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x1802317FC (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 *     ?Enable@CAutoComplete@@UEAAJH@Z @ 0x180467030 (-Enable@CAutoComplete@@UEAAJH@Z.c)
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
