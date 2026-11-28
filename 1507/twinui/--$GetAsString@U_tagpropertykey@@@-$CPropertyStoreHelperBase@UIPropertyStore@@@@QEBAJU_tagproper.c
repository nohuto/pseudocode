/*
 * XREFs of ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A1F8
 * Callers:
 *     ?_GetAppxSmallLogo@@YAJPEAUIPropertyStore@@AEBVCPropertyStoreHelper@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1800291FC (-_GetAppxSmallLogo@@YAJPEAUIPropertyStore@@AEBVCPropertyStoreHelper@@PEBGPEAW4DEVICE_SCALE_FACTO.c)
 *     ?_RemoveDuplicatedCommandingSuggestion@CTileItemDataSource@@AEAAJAEAV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@@Z @ 0x1802B3174 (-_RemoveDuplicatedCommandingSuggestion@CTileItemDataSource@@AEAAJAEAV-$CCoSimpleArray@UTILE_ITEM.c)
 *     ?GetGroupName@CTileModel@@UEAAJ_KIPEAPEAG@Z @ 0x1802B44D0 (-GetGroupName@CTileModel@@UEAAJ_KIPEAPEAG@Z.c)
 *     ?_GetDataFromSource@CItemNameDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknown@@@Z @ 0x1802C3270 (-_GetDataFromSource@CItemNameDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknown@@.c)
 *     ?_GetDataFromSource@CSubGroupModernCategorySortDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknown@@@Z @ 0x1802C3770 (-_GetDataFromSource@CSubGroupModernCategorySortDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@.c)
 *     ?_GetDataFromSource@CSuitesSubGroupDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknown@@@Z @ 0x1802C38D0 (-_GetDataFromSource@CSuitesSubGroupDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnk.c)
 *     ?IsCacheFileInOrder@CTileCache@@UEAAHXZ @ 0x18031BC60 (-IsCacheFileInOrder@CTileCache@@UEAAHXZ.c)
 *     ?_PopulateFromFolder@CTileCache@@MEAAJPEAUIShellFolder@@PEAUITileCache@@@Z @ 0x18031F660 (-_PopulateFromFolder@CTileCache@@MEAAJPEAUIShellFolder@@PEAUITileCache@@@Z.c)
 *     ?_GetOutOfPackageSmallLogo@@YAJAEBVCPropertyStoreHelper@@PEBGPEAPEAG@Z @ 0x1803241E0 (-_GetOutOfPackageSmallLogo@@YAJAEBVCPropertyStoreHelper@@PEBGPEAPEAG@Z.c)
 *     ??$GetAsStringWithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEBGPEAPEAG@Z @ 0x180331048 (--$GetAsStringWithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ?_Initialize@CTileItem@@AEAAJXZ @ 0x180332CAC (-_Initialize@CTileItem@@AEAAJXZ.c)
 *     ?_InitializeDisplayName@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x180332FA0 (-_InitializeDisplayName@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 *     ?_InitializeMinimalData@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x18033311C (-_InitializeMinimalData@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 *     ?_ReadGenericTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x1803339A0 (-_ReadGenericTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x1803734CC (-_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x1803739D4 (-_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z.c)
 *     ?_GetActivationContext@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180542A2C (-_GetActivationContext@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1805433D0 (-_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetLocalWeights@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18054349C (-_GetLocalWeights@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetUniqueIdentifierForCommandingItem@@YAJPEAUIShellItem2@@PEAPEAG@Z @ 0x18057BB1C (-GetUniqueIdentifierForCommandingItem@@YAJPEAUIShellItem2@@PEAPEAG@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
        __int64 *a1,
        __int128 *a2,
        PWSTR *a3)
{
  int v3; // eax
  __int128 v4; // xmm0
  __int64 v6; // rdi
  HRESULT v7; // ebx
  VARTYPE vt; // ax
  __int128 v10; // [rsp+20h] [rbp-40h] BYREF
  int v11; // [rsp+30h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF

  v3 = *((_DWORD *)a2 + 4);
  v4 = *a2;
  *a3 = 0LL;
  v6 = *a1;
  v11 = v3;
  pvar.vt = 0;
  v10 = v4;
  v7 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v6 + 40LL))(v6, &v10, &pvar);
  vt = pvar.vt;
  if ( v7 >= 0 )
  {
    if ( !pvar.vt )
      v7 = -2147023728;
    if ( v7 >= 0 )
    {
      *a3 = 0LL;
      if ( vt == 31 && pvar.hVal.QuadPart )
      {
        *a3 = pvar.bstrVal;
        memset(&pvar, 0, sizeof(pvar));
        v7 = 0;
      }
      else
      {
        *a3 = 0LL;
        if ( vt )
          v7 = PropVariantToStringAlloc(&pvar, a3);
        else
          v7 = -2147023728;
      }
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)v7;
}
