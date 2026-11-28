/*
 * XREFs of ?_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z @ 0x1804F3240
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180218198 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?GetCscCacheObject@CCscComTaskContext@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804F2F4C (-GetCscCacheObject@CCscComTaskContext@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetBackgroundSyncInfo@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesCache@@PEAH1@Z @ 0x1804F33D0 (-_GetBackgroundSyncInfo@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesCache@@PEAH1@Z.c)
 *     ?_GetConnectionInfo@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x1804F3430 (-_GetConnectionInfo@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAW4tagOFFLINEFILES_.c)
 *     ?_IsItemAutoCached@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z @ 0x1804F34D0 (-_IsItemAutoCached@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z.c)
 *     ?_IsItemGhosted@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z @ 0x1804F3578 (-_IsItemGhosted@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z.c)
 *     ?_IsItemPinned@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH1@Z @ 0x1804F3618 (-_IsItemPinned@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH1@Z.c)
 *     ?_IsItemSparse@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z @ 0x1804F36E0 (-_IsItemSparse@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z.c)
 *     ?_IsItemTransparentlyCached@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z @ 0x1804F378C (-_IsItemTransparentlyCached@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1805907E8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 */

__int64 __fastcall CQueryCscPropertyInfoTask::_Exec(CQueryCscPropertyInfoTask *this, DWORD *a2)
{
  int CscCacheObject; // esi
  DWORD v5; // edx
  unsigned int v6; // esi
  CQueryCscPropertyInfoTask *v7; // rcx
  CQueryCscPropertyInfoTask *v8; // rcx
  CQueryCscPropertyInfoTask *v9; // rcx
  CQueryCscPropertyInfoTask *v10; // rcx
  CQueryCscPropertyInfoTask *v11; // rcx
  CQueryCscPropertyInfoTask *v12; // rcx
  _BYTE v14[32]; // [rsp+20h] [rbp-20h] BYREF
  struct IOfflineFilesItem *v15; // [rsp+70h] [rbp+30h] BYREF
  struct IOfflineFilesCache *v16; // [rsp+78h] [rbp+38h] BYREF

  CscCacheObject = CCscComTaskContext::GetCscCacheObject(
                     (CCscComTaskContext *)a2,
                     (const struct _GUID *)a2,
                     (void **)&v16);
  if ( CscCacheObject >= 0 )
  {
    v5 = a2[7];
    v6 = *((_DWORD *)this + 11) != 0 ? 2 : 0;
    if ( v5 == -1 )
    {
      CscCacheObject = ((__int64 (__fastcall *)(struct IOfflineFilesCache *, _QWORD, _QWORD, struct IOfflineFilesItem **))v16->lpVtbl->FindItem)(
                         v16,
                         *((_QWORD *)this + 2),
                         v6,
                         &v15);
    }
    else
    {
      CRPCTimeout::CRPCTimeout((CRPCTimeout *)v14, v5);
      CscCacheObject = ((__int64 (__fastcall *)(struct IOfflineFilesCache *, _QWORD, _QWORD, struct IOfflineFilesItem **))v16->lpVtbl->FindItem)(
                         v16,
                         *((_QWORD *)this + 2),
                         v6,
                         &v15);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)v14);
    }
    if ( CscCacheObject < 0 )
      goto LABEL_16;
    if ( *((_DWORD *)this + 11) )
    {
      CscCacheObject = CQueryCscPropertyInfoTask::_GetConnectionInfo(
                         v7,
                         v15,
                         (enum tagOFFLINEFILES_CONNECT_STATE *)this + 9,
                         (enum tagOFFLINEFILES_OFFLINE_REASON *)this + 10);
      if ( CscCacheObject < 0 )
      {
LABEL_15:
        ((void (__fastcall *)(struct IOfflineFilesItem *))v15->lpVtbl->Release)(v15);
LABEL_16:
        ((void (__fastcall *)(struct IOfflineFilesCache *))v16->lpVtbl->Release)(v16);
        return (unsigned int)CscCacheObject;
      }
      CscCacheObject = CQueryCscPropertyInfoTask::_GetBackgroundSyncInfo(v8, v16, (int *)this + 15, (int *)this + 16);
    }
    if ( CscCacheObject >= 0 )
    {
      CscCacheObject = CQueryCscPropertyInfoTask::_IsItemTransparentlyCached(v7, v15, (int *)this + 8);
      if ( CscCacheObject >= 0 )
      {
        CscCacheObject = CQueryCscPropertyInfoTask::_IsItemSparse(v9, v15, (int *)this + 6);
        if ( CscCacheObject >= 0 )
        {
          CscCacheObject = CQueryCscPropertyInfoTask::_IsItemPinned(v10, v15, (int *)this + 7, (int *)this + 13);
          if ( CscCacheObject >= 0 )
          {
            CscCacheObject = CQueryCscPropertyInfoTask::_IsItemGhosted(v11, v15, (int *)this + 12);
            if ( CscCacheObject >= 0 )
              CscCacheObject = CQueryCscPropertyInfoTask::_IsItemAutoCached(v12, v15, (int *)this + 14);
          }
        }
      }
    }
    goto LABEL_15;
  }
  return (unsigned int)CscCacheObject;
}
