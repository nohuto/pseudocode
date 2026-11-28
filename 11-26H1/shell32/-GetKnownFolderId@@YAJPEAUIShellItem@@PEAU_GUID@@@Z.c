/*
 * XREFs of ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800FFD5C
 * Callers:
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x1800A464C (-_EffectFromFolder@CFSDropTarget@@AEAAKXZ.c)
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x1800FF34C (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellF.c)
 *     ?_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1801E5240 (-_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?IsLibrariesFolder@@YAHPEAUIShellItem@@@Z @ 0x180303650 (-IsLibrariesFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z @ 0x180485FB8 (-IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z.c)
 *     ?GetLocationType@@YA?AW4LOCATION_TYPE@@PEAUIShellItem@@@Z @ 0x18051E378 (-GetLocationType@@YA-AW4LOCATION_TYPE@@PEAUIShellItem@@@Z.c)
 *     ?Initialize@CLibraryPropHandler@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18051E5B0 (-Initialize@CLibraryPropHandler@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180523A70 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x180524954 (-_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ.c)
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1800FFE28 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetKnownFolderIdFromPath@@YAJPEBGPEAU_GUID@@@Z @ 0x1800FFF30 (-GetKnownFolderIdFromPath@@YAJPEBGPEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetKnownFolderId(struct IShellItem *a1, struct _GUID *a2, int a3)
{
  int Related; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  v7 = 0LL;
  *a2 = GUID_NULL;
  Related = GetRelatedItem<IIdentityName>(
              (_DWORD)a1,
              0,
              a3,
              (unsigned int)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (__int64)&v7);
  if ( Related >= 0 )
  {
    pv = 0LL;
    Related = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v7 + 40LL))(v7, 2147647488LL, &pv);
    if ( Related >= 0 )
    {
      Related = GetKnownFolderIdFromPath((const unsigned __int16 *)pv, a2);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)Related;
}
