/*
 * XREFs of IListView_GetWorkAreaCount @ 0x18014AA5C
 * Callers:
 *     ?_SaveOrderBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z @ 0x18014A314 (-_SaveOrderBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z.c)
 *     ?_SavePositionBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z @ 0x18014A38C (-_SavePositionBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z.c)
 *     ?_SyncPositions@CViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x18014A428 (-_SyncPositions@CViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IListView_GetWorkAreaCount(__int64 a1)
{
  unsigned int v1; // edi
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 752LL))(a1, &v3) >= 0 )
    return v3;
  return v1;
}
