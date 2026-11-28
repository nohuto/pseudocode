/*
 * XREFs of ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1801BD1D4
 * Callers:
 *     ?GetImmersiveApplicationBackgroundColor@DialogManager@@UEAAJPEBGPEAK@Z @ 0x1802498F0 (-GetImmersiveApplicationBackgroundColor@DialogManager@@UEAAJPEBGPEAK@Z.c)
 *     ?_CollectPropertiesForAppsFolder@CUninstallFlyout@@AEAAJAEAV?$CCoSimpleArray@UUninstallEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UUninstallEntry@@@@@@@Z @ 0x1802C5AEC (-_CollectPropertiesForAppsFolder@CUninstallFlyout@@AEAAJAEAV-$CCoSimpleArray@UUninstallEntry@@$0.c)
 *     ?_InitializeClassicTile@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x180332E24 (-_InitializeClassicTile@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 *     ?_InitializeMinimalData@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x18033311C (-_InitializeMinimalData@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 *     ?_ReadStartViewTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x180333B8C (-_ReadStartViewTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x1803739D4 (-_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z.c)
 *     ?GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z @ 0x180415254 (-GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z.c)
 *     ?_PopulateDefaultTileSize@CSecondaryTilePopup@@AEAAXXZ @ 0x1804E7F60 (-_PopulateDefaultTileSize@CSecondaryTilePopup@@AEAAXXZ.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x1805415E8 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18002A528 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        ULONG *a3)
{
  __int128 v4; // xmm0
  int FailIf; // ebx
  __int128 v7; // [rsp+20h] [rbp-48h] BYREF
  int v8; // [rsp+30h] [rbp-38h]
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-28h] BYREF

  *a3 = 0;
  v4 = *a2;
  propvarIn.vt = 0;
  v7 = v4;
  v8 = *((_DWORD *)a2 + 4);
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v7, &propvarIn);
  if ( FailIf >= 0 )
  {
    *a3 = 0;
    if ( propvarIn.vt )
      FailIf = PropVariantToUInt32(&propvarIn, a3);
    else
      FailIf = -2147023728;
  }
  PropVariantClear(&propvarIn);
  return (unsigned int)FailIf;
}
