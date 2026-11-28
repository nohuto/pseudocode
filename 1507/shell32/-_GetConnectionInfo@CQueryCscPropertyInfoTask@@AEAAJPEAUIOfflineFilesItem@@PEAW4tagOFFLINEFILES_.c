/*
 * XREFs of ?_GetConnectionInfo@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x1804F3430
 * Callers:
 *     ?_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z @ 0x1804F3240 (-_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CQueryCscPropertyInfoTask::_GetConnectionInfo(
        CQueryCscPropertyInfoTask *this,
        struct IOfflineFilesItem *a2,
        enum tagOFFLINEFILES_CONNECT_STATE *a3,
        enum tagOFFLINEFILES_OFFLINE_REASON *a4)
{
  int v6; // esi
  CQueryCscPropertyInfoTask *v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = this;
  v6 = ((__int64 (__fastcall *)(struct IOfflineFilesItem *, GUID *, CQueryCscPropertyInfoTask **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_efb23a09_a867_4be8_83a6_86969a7d0856,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(CQueryCscPropertyInfoTask *, enum tagOFFLINEFILES_CONNECT_STATE *, enum tagOFFLINEFILES_OFFLINE_REASON *))(*(_QWORD *)v8 + 24LL))(
           v8,
           a3,
           a4);
    (*(void (__fastcall **)(CQueryCscPropertyInfoTask *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
