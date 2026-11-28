/*
 * XREFs of ?_IsItemPinned@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH1@Z @ 0x1804F3618
 * Callers:
 *     ?_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z @ 0x1804F3240 (-_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CQueryCscPropertyInfoTask::_IsItemPinned(
        CQueryCscPropertyInfoTask *this,
        struct IOfflineFilesItem *a2,
        int *a3,
        int *a4)
{
  int v6; // esi
  CQueryCscPropertyInfoTask *v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = this;
  *a3 = 0;
  *a4 = 0;
  v6 = ((__int64 (__fastcall *)(struct IOfflineFilesItem *, GUID *, CQueryCscPropertyInfoTask **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_623c58a2_42ed_4ad7_b69a_0f1b30a72d0d,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(CQueryCscPropertyInfoTask *, int *))(*(_QWORD *)v8 + 24LL))(v8, a3);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(CQueryCscPropertyInfoTask *, int *))(*(_QWORD *)v8 + 64LL))(v8, a4);
    (*(void (__fastcall **)(CQueryCscPropertyInfoTask *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
