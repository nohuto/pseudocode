/*
 * XREFs of ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEFBU_ITEMIDLIST@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x180010B10
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x18000F7A0 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEFBU_ITEMIDLIST@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1800102B8 (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEFBU_ITEMIDLIST@@AEBU_tagpropertykey@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x180010E30 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180010E78 (--4-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x180010FC8 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@K@Z @ 0x180010FE4 (-Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrapp.c)
 *     ?IsItem@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEFBU_ITEMIDLIST@@@Z @ 0x180011580 (-IsItem@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEFBU_ITEMIDLIST@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSyncIntegrationManager::_GetCacheEntry(
        CSyncIntegrationManager *this,
        struct _ITEMIDLIST *a2,
        struct ISyncStatusCacheEntry **a3)
{
  unsigned int v3; // esi
  struct ISyncStatusCacheEntry **v4; // rdi
  struct ISyncStatusCacheEntry *v6; // rbx
  char IsLocked; // r13
  __int64 v8; // r14
  Windows::Shell::SyncStatus::CCacheEntry *v9; // rdi
  bool (*v10)(Windows::Shell::SyncStatus::CCacheEntry *__hidden, const struct _ITEMIDLIST *); // r12
  char v11; // al
  int LastError; // eax
  char v14[8]; // [rsp+20h] [rbp-18h] BYREF
  HANDLE hMutex; // [rsp+28h] [rbp-10h]
  Windows::Shell::SyncStatus::CCacheEntry *v16; // [rsp+80h] [rbp+48h] BYREF
  struct _ITEMIDLIST *v17; // [rsp+88h] [rbp+50h]
  struct ISyncStatusCacheEntry **v18; // [rsp+90h] [rbp+58h]
  struct ISyncStatusCacheEntry *v19; // [rsp+98h] [rbp+60h] BYREF

  v18 = a3;
  v17 = a2;
  v3 = 0;
  *a3 = 0LL;
  v4 = a3;
  v6 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::Wrappers::Mutex::Lock((char *)this + 160, v14, 500LL);
  IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(v14);
  if ( IsLocked )
  {
    v8 = 0LL;
    if ( *((_QWORD *)this + 12) )
    {
      while ( 1 )
      {
        v16 = *(Windows::Shell::SyncStatus::CCacheEntry **)(*((_QWORD *)this + 11) + 8 * v8);
        v9 = v16;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
        v10 = *(bool (**)(Windows::Shell::SyncStatus::CCacheEntry *__hidden, const struct _ITEMIDLIST *))(*(_QWORD *)v9 + 136LL);
        v11 = v10 == Windows::Shell::SyncStatus::CCacheEntry::IsItem
            ? Windows::Shell::SyncStatus::CCacheEntry::IsItem(v9, v17)
            : ((__int64 (__fastcall *)(Windows::Shell::SyncStatus::CCacheEntry *, struct _ITEMIDLIST *))v10)(v9, v17);
        if ( v11 )
          break;
        Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v16);
        if ( (unsigned __int64)++v8 >= *((_QWORD *)this + 12) )
          goto LABEL_10;
      }
      Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::operator=(&v19, &v16);
      Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v16);
      v6 = v19;
LABEL_10:
      v4 = v18;
    }
  }
  if ( IsLocked && !ReleaseMutex(hMutex) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    RaiseException(LastError, 1u, 0, 0LL);
    __debugbreak();
  }
  if ( v6 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v19);
    *v4 = v6;
  }
  else
  {
    v3 = -2147023436;
  }
  Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v19);
  return v3;
}
