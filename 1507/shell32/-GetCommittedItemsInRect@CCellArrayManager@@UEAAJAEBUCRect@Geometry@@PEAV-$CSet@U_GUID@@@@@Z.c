/*
 * XREFs of ?GetCommittedItemsInRect@CCellArrayManager@@UEAAJAEBUCRect@Geometry@@PEAV?$CSet@U_GUID@@@@@Z @ 0x1805D1250
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCellArrayManager::GetCommittedItemsInRect(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi

  v3 = *(_QWORD *)(a1 + 80);
  if ( !v3 )
    v3 = *(_QWORD *)(a1 + 40);
  (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v3 + 48LL))(v3, a2, a3);
  return 0LL;
}
