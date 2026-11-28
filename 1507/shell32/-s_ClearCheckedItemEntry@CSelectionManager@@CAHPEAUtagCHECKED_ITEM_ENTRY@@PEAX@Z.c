/*
 * XREFs of ?s_ClearCheckedItemEntry@CSelectionManager@@CAHPEAUtagCHECKED_ITEM_ENTRY@@PEAX@Z @ 0x180422860
 * Callers:
 *     ?SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z @ 0x18041E470 (-SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSelectionManager::s_ClearCheckedItemEntry(_QWORD *p, void *pData)
{
  if ( p )
  {
    if ( *p )
      (*(void (__fastcall **)(_QWORD, void *))(*(_QWORD *)*p + 16LL))(*p, pData);
    *p = 0LL;
    p[1] = 0LL;
  }
  return 1LL;
}
