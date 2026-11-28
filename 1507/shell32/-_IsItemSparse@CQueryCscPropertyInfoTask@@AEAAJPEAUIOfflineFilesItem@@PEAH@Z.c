/*
 * XREFs of ?_IsItemSparse@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z @ 0x1804F36E0
 * Callers:
 *     ?_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z @ 0x1804F3240 (-_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CQueryCscPropertyInfoTask::_IsItemSparse(
        CQueryCscPropertyInfoTask *this,
        struct IOfflineFilesItem *a2,
        int *a3)
{
  int v4; // eax
  unsigned int v5; // esi
  CQueryCscPropertyInfoTask *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = this;
  *a3 = 0;
  v4 = ((__int64 (__fastcall *)(struct IOfflineFilesItem *, GUID *, CQueryCscPropertyInfoTask **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_8dfadead_26c2_4eff_8a72_6b50723d9a00,
         &v7);
  v5 = v4;
  if ( v4 == -2147467262 )
  {
    return 0;
  }
  else if ( v4 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(CQueryCscPropertyInfoTask *, int *))(*(_QWORD *)v7 + 64LL))(v7, a3);
    (*(void (__fastcall **)(CQueryCscPropertyInfoTask *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
