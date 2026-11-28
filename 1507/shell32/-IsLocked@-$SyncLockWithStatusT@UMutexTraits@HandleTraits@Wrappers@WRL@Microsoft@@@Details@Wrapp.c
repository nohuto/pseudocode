/*
 * XREFs of ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x180010FC8
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEFBU_ITEMIDLIST@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18000ECF0 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEFBU_ITEMIDLIST@@_NAEBU_tagpropertykey@@PE.c)
 *     ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ @ 0x18000F0E8 (-_UpdateItems@CSyncIntegrationManager@@AEAAXXZ.c)
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ @ 0x18000F42C (-_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ @ 0x18000F580 (-PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ.c)
 *     ?_DispatchNotifications@CSyncIntegrationManager@@AEAAXXZ @ 0x18000F644 (-_DispatchNotifications@CSyncIntegrationManager@@AEAAXXZ.c)
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x18000F7A0 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 *     ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ @ 0x18000FF2C (-_CleanupCache@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x180010154 (-_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProv.c)
 *     ?_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x180010480 (-_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UISyncStatusPr.c)
 *     ?_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEFBU_ITEMIDLIST@@@Z @ 0x180010A00 (-_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEFBU_ITEMIDLIST@@@Z.c)
 *     ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEFBU_ITEMIDLIST@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x180010B10 (-_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEFBU_ITEMIDLIST@@PEAPEAUISyncStatusCacheEntry@@@Z.c)
 *     ?QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z @ 0x180589B50 (-QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z.c)
 *     ?Shutdown@CSyncIntegrationManager@@UEAAXXZ @ 0x180589C90 (-Shutdown@CSyncIntegrationManager@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(
        __int64 a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( *(_QWORD *)(a1 + 8) )
    return (*(_DWORD *)a1 & 0xFFFFFF7F) == 0;
  return result;
}
