/*
 * XREFs of ?_IsItemTransparentlyCached@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z @ 0x1804F378C
 * Callers:
 *     ?_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z @ 0x1804F3240 (-_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CQueryCscPropertyInfoTask::_IsItemTransparentlyCached(
        CQueryCscPropertyInfoTask *this,
        struct IOfflineFilesItem *a2,
        int *a3)
{
  int v4; // esi
  CQueryCscPropertyInfoTask *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = this;
  *a3 = 0;
  v4 = ((__int64 (__fastcall *)(struct IOfflineFilesItem *, GUID *, CQueryCscPropertyInfoTask **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_bcaf4a01_5b68_4b56_a6a1_8d2786ede8e3,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(CQueryCscPropertyInfoTask *, int *))(*(_QWORD *)v6 + 24LL))(v6, a3);
    (*(void (__fastcall **)(CQueryCscPropertyInfoTask *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
