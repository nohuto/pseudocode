/*
 * XREFs of ?_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x18000FC34
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEFBU_ITEMIDLIST@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18000ECF0 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEFBU_ITEMIDLIST@@_NAEBU_tagpropertykey@@PE.c)
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEFBU_ITEMIDLIST@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1800102B8 (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEFBU_ITEMIDLIST@@AEBU_tagpropertykey@.c)
 * Callees:
 *     ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x180010154 (-_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProv.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180011020 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800110A4 (-InternalRelease@-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetState@CSyncStatusProviderInfo@@UEAAJPEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x180011840 (-GetState@CSyncStatusProviderInfo@@UEAAJPEAW4SYNCSTATUS_PROVIDER_STATE@@@Z.c)
 *     ?GetSyncProviderId@CSyncStatusProviderInfo@@UEAAJPEAU_GUID@@@Z @ 0x1800BEAA0 (-GetSyncProviderId@CSyncStatusProviderInfo@@UEAAJPEAU_GUID@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall CSyncIntegrationManager::_IsAnyProviderEnabled(
        CSyncIntegrationManager *this,
        const struct _GUID *a2,
        enum SYNCSTATUS_PROVIDER_STATE *a3)
{
  char v3; // r14
  CSyncStatusProviderInfo **v6; // rsi
  CSyncStatusProviderInfo *v7; // rbx
  __int64 (__fastcall *v8)(CSyncStatusProviderInfo *__hidden, enum SYNCSTATUS_PROVIDER_STATE *); // rdi
  int v9; // eax
  int v10; // r13d
  __int64 (__fastcall *v11)(CSyncStatusProviderInfo *__hidden, struct _GUID *); // rdi
  int SyncProviderId; // eax
  __int64 v13; // rax
  int v15; // [rsp+20h] [rbp-50h] BYREF
  CSyncStatusProviderInfo *v16; // [rsp+28h] [rbp-48h] BYREF
  CSyncStatusProviderInfo **v17; // [rsp+30h] [rbp-40h]
  CSyncStatusProviderInfo **v18; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h]
  __int64 v20; // [rsp+48h] [rbp-28h]
  __int64 v21; // [rsp+50h] [rbp-20h]
  struct _GUID v22; // [rsp+58h] [rbp-18h] BYREF

  v3 = 0;
  if ( a3 )
    *(_DWORD *)a3 = 3;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  CSyncIntegrationManager::_GetProviderArray(this, &v18);
  v6 = v18;
  v17 = &v18[v19];
  if ( v18 != v17 )
  {
    while ( 1 )
    {
      v7 = *v6;
      v16 = v7;
      if ( v7 )
        (*(void (__fastcall **)(CSyncStatusProviderInfo *))(*(_QWORD *)v7 + 8LL))(v7);
      v8 = *(__int64 (__fastcall **)(CSyncStatusProviderInfo *__hidden, enum SYNCSTATUS_PROVIDER_STATE *))(*(_QWORD *)v7 + 48LL);
      v9 = v8 == CSyncStatusProviderInfo::GetState
         ? CSyncStatusProviderInfo::GetState(v7, (enum SYNCSTATUS_PROVIDER_STATE *)&v15)
         : v8(v7, (enum SYNCSTATUS_PROVIDER_STATE *)&v15);
      if ( v9 >= 0 )
      {
        v10 = v15;
        if ( v15 == 1 )
          v3 = 1;
        if ( a2 && a3 )
        {
          v11 = *(__int64 (__fastcall **)(CSyncStatusProviderInfo *__hidden, struct _GUID *))(*(_QWORD *)v7 + 24LL);
          if ( v11 == CSyncStatusProviderInfo::GetSyncProviderId )
          {
            SyncProviderId = CSyncStatusProviderInfo::GetSyncProviderId(v7, &v22);
          }
          else
          {
            SyncProviderId = v11(v7, &v22);
            v10 = v15;
          }
          if ( SyncProviderId >= 0 )
          {
            v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&v22.Data1;
            if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&v22.Data1 )
              v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)v22.Data4;
            if ( !v13 )
              *(_DWORD *)a3 = v10;
          }
        }
        if ( v3 && !a2 )
          break;
      }
      Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v16);
      if ( ++v6 == v17 )
        goto LABEL_23;
    }
    Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v16);
  }
LABEL_23:
  CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(&v18);
  return v3;
}
