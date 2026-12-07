/*
 * XREFs of ?StopSearch@CACJobManager@@QEAAXXZ
 * Callers:
 *     ??1CAutoComplete@@MEAA@XZ
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ
 *     ?Cleanup@CAutoComplete@@IEAAXXZ
 *     ?Enable@CAutoComplete@@UEAAJH@Z
 * Callees:
 *     <none>
 */

void __fastcall CACJobManager::StopSearch(CACJobManager *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 4);
  if ( v1 )
  {
    SetEvent(v1);
  }
}
