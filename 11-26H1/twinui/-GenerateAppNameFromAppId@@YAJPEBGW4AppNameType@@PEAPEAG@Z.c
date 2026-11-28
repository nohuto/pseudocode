/*
 * XREFs of ?GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z @ 0x1802F4C88
 * Callers:
 *     ?GenerateAppNameFromAppId@CSharePlatformHost@@UEAAJPEBGW4AppNameType@@PEAPEAG@Z @ 0x1802F0E00 (-GenerateAppNameFromAppId@CSharePlatformHost@@UEAAJPEBGW4AppNameType@@PEAPEAG@Z.c)
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1802F35A0 (-SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfe.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x1802F4DD0 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ?_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x1802F5E64 (-_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@.c)
 *     ?_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z @ 0x18030B850 (-_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GenerateAppNameFromAppId(const WCHAR *a1, int a2, _QWORD *a3)
{
  __int64 *ppv; // rax
  HRESULT v7; // ebx
  const PROPERTYKEY *v8; // rdx
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v10);
  v7 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         (void **)ppv);
  if ( v7 >= 0 )
  {
    v8 = (const PROPERTYKEY *)&PKEY_Tile_LongDisplayName;
    if ( a2 != 1 )
      v8 = &PKEY_ItemNameDisplay;
    v7 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, _QWORD *))(*(_QWORD *)v10 + 136LL))(v10, v8, a3);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  return (unsigned int)v7;
}
