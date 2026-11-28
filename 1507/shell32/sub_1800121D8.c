/*
 * XREFs of sub_1800121D8 @ 0x1800121D8
 * Callers:
 *     ?_DispatchNotifications@CSyncIntegrationManager@@AEAAXXZ @ 0x18000F644 (-_DispatchNotifications@CSyncIntegrationManager@@AEAAXXZ.c)
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x18000F7A0 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 *     ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ @ 0x18000FF2C (-_CleanupCache@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x180010480 (-_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UISyncStatusPr.c)
 *     ?_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEFBU_ITEMIDLIST@@@Z @ 0x180010A00 (-_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEFBU_ITEMIDLIST@@@Z.c)
 *     ?QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z @ 0x180589B50 (-QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x180010E30 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$FindEx@VCISyncStatusCacheEntryComparer@@@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@VCISyncStatusCacheEntryComparer@@@@QEBAJAEBVCISyncStatusCacheEntryComparer@@AEBV?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18001EF28 (--$FindEx@VCISyncStatusCacheEntryComparer@@@-$CTSimpleFixedArray@V-$ComPtr@UISyncStatusCacheEntr.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18002E80C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall sub_1800121D8(_QWORD *a1, __int64 *a2)
{
  unsigned int v2; // edi
  __int64 v5; // rbx
  __int64 v6; // rdx
  int v7; // ebp
  __int64 *v8; // rcx
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,CISyncStatusCacheEntryComparer>::FindEx<CISyncStatusCacheEntryComparer>(
              (_DWORD)a1,
              (_DWORD)a2,
              (_DWORD)a2,
              (unsigned int)&v10,
              0LL) < 0 )
  {
    v5 = *a2;
    v10 = v5;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
    v6 = a1[1];
    v7 = 0;
    if ( v6 != a1[3]
      || (v7 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                 a1,
                 v6 + 1),
          v7 >= 0) )
    {
      ++a1[1];
      v8 = (__int64 *)(*a1 + 8LL * a1[1] - 8);
      if ( *a1 + 8LL * a1[1] != 8 )
      {
        *v8 = v5;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v8);
      }
    }
    v2 = v7;
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v10);
  }
  return v2;
}
