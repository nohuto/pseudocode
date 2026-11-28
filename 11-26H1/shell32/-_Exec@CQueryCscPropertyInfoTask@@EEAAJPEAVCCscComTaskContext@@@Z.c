/*
 * XREFs of ?_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z @ 0x180307170
 * Callers:
 *     <none>
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18003AC34 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18003AEBC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetCscCacheObject@CCscComTaskContext@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803006B0 (-GetCscCacheObject@CCscComTaskContext@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsItemAutoCached@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z @ 0x180308CC0 (-_IsItemAutoCached@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z.c)
 *     ?_IsItemPinned@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH1@Z @ 0x180308D70 (-_IsItemPinned@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH1@Z.c)
 *     ?_IsItemSparse@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z @ 0x180308E24 (-_IsItemSparse@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z.c)
 *     ?_IsSettingEnabled@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesCache@@PEBGPEAH@Z @ 0x180308F14 (-_IsSettingEnabled@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesCache@@PEBGPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CQueryCscPropertyInfoTask::_Exec(CQueryCscPropertyInfoTask *this, DWORD *a2)
{
  int CscCacheObject; // ebx
  unsigned int v5; // ebx
  DWORD v6; // edx
  CQueryCscPropertyInfoTask *v7; // rcx
  struct IOfflineFilesCache *v8; // r15
  CQueryCscPropertyInfoTask *v9; // rcx
  struct IOfflineFilesItem *v10; // rcx
  CQueryCscPropertyInfoTask *v11; // rcx
  CQueryCscPropertyInfoTask *v12; // rcx
  struct IOfflineFilesItem *v13; // rcx
  CQueryCscPropertyInfoTask *v14; // rcx
  __int64 v16; // [rsp+30h] [rbp-40h] BYREF
  struct IOfflineFilesItem *v17; // [rsp+38h] [rbp-38h] BYREF
  struct IOfflineFilesCache *v18; // [rsp+40h] [rbp-30h] BYREF
  int v19; // [rsp+48h] [rbp-28h] BYREF
  _BYTE Parameter[24]; // [rsp+50h] [rbp-20h] BYREF

  v18 = 0LL;
  CscCacheObject = CCscComTaskContext::GetCscCacheObject(
                     (CCscComTaskContext *)a2,
                     (const struct _GUID *)a2,
                     (void **)&v18);
  if ( CscCacheObject >= 0 )
  {
    v17 = 0LL;
    v5 = *((_DWORD *)this + 11) != 0 ? 2 : 0;
    v6 = a2[7];
    if ( v6 == -1 )
    {
      CscCacheObject = ((__int64 (__fastcall *)(struct IOfflineFilesCache *, _QWORD, _QWORD, struct IOfflineFilesItem **))v18->lpVtbl->FindItem)(
                         v18,
                         *((_QWORD *)this + 2),
                         v5,
                         &v17);
    }
    else
    {
      CRPCTimeout::CRPCTimeout(Parameter, v6);
      CscCacheObject = ((__int64 (__fastcall *)(struct IOfflineFilesCache *, _QWORD, _QWORD, struct IOfflineFilesItem **))v18->lpVtbl->FindItem)(
                         v18,
                         *((_QWORD *)this + 2),
                         v5,
                         &v17);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    }
    if ( CscCacheObject < 0 )
    {
      LODWORD(v16) = 0;
      v19 = 0;
      *((_DWORD *)this + 17) = ((int (__fastcall *)(struct IOfflineFilesCache *, _QWORD, __int64 *, int *))v18->lpVtbl->IsPathCacheable)(
                                 v18,
                                 *((_QWORD *)this + 2),
                                 &v16,
                                 &v19) >= 0;
    }
    else
    {
      if ( !*((_DWORD *)this + 11) )
        goto LABEL_13;
      v16 = 0LL;
      CscCacheObject = ((__int64 (__fastcall *)(struct IOfflineFilesItem *, GUID *, __int64 *))v17->lpVtbl->QueryInterface)(
                         v17,
                         &GUID_efb23a09_a867_4be8_83a6_86969a7d0856,
                         &v16);
      if ( CscCacheObject >= 0 )
      {
        CscCacheObject = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v16 + 24LL))(
                           v16,
                           (char *)this + 36,
                           (char *)this + 40);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        if ( CscCacheObject >= 0 )
        {
          v8 = v18;
          *((_DWORD *)this + 15) = 0;
          *((_DWORD *)this + 16) = 0;
          CscCacheObject = CQueryCscPropertyInfoTask::_IsSettingEnabled(
                             v7,
                             v8,
                             L"BackgroundSyncEnabled",
                             (int *)this + 15);
          if ( CscCacheObject >= 0 && *((_DWORD *)this + 15) )
            CscCacheObject = CQueryCscPropertyInfoTask::_IsSettingEnabled(
                               v9,
                               v8,
                               L"BackgroundSyncEnabledForForcedOffline",
                               (int *)this + 16);
          if ( CscCacheObject >= 0 )
          {
LABEL_13:
            v10 = v17;
            *((_DWORD *)this + 8) = 0;
            v16 = 0LL;
            CscCacheObject = ((__int64 (__fastcall *)(struct IOfflineFilesItem *, GUID *, __int64 *))v10->lpVtbl->QueryInterface)(
                               v10,
                               &GUID_bcaf4a01_5b68_4b56_a6a1_8d2786ede8e3,
                               &v16);
            if ( CscCacheObject >= 0 )
            {
              CscCacheObject = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v16 + 24LL))(
                                 v16,
                                 (char *)this + 32);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
            }
            if ( CscCacheObject >= 0 )
            {
              CscCacheObject = CQueryCscPropertyInfoTask::_IsItemSparse(v11, v17, (int *)this + 6);
              if ( CscCacheObject >= 0 )
              {
                CscCacheObject = CQueryCscPropertyInfoTask::_IsItemPinned(v12, v17, (int *)this + 7, (int *)this + 13);
                if ( CscCacheObject >= 0 )
                {
                  v13 = v17;
                  *((_DWORD *)this + 12) = 0;
                  v16 = 0LL;
                  CscCacheObject = ((__int64 (__fastcall *)(struct IOfflineFilesItem *, GUID *, __int64 *))v13->lpVtbl->QueryInterface)(
                                     v13,
                                     &GUID_2b09d48c_8ab5_464f_a755_a59d92f99429,
                                     &v16);
                  if ( CscCacheObject >= 0 )
                  {
                    CscCacheObject = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v16 + 24LL))(
                                       v16,
                                       (char *)this + 48);
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
                  }
                  if ( CscCacheObject >= 0 )
                    CscCacheObject = CQueryCscPropertyInfoTask::_IsItemAutoCached(v14, v17, (int *)this + 14);
                }
              }
            }
          }
        }
      }
      ((void (__fastcall *)(struct IOfflineFilesItem *))v17->lpVtbl->Release)(v17);
    }
    ((void (__fastcall *)(struct IOfflineFilesCache *))v18->lpVtbl->Release)(v18);
  }
  return (unsigned int)CscCacheObject;
}
