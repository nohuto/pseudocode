/*
 * XREFs of PropVariantClear_0 @ 0x18013BF52
 * Callers:
 *     ?CreateMergedPropertyStore@CAppsFolder@@QEAAJPEFBU_ITEMID_CHILD@@W4APPS_PROPSTORE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18002BBD0 (-CreateMergedPropertyStore@CAppsFolder@@QEAAJPEFBU_ITEMID_CHILD@@W4APPS_PROPSTORE_TYPE@@AEBU_GUI.c)
 *     ?PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUIPropertyStore@@@Z @ 0x180030720 (-PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUI.c)
 *     ?ReadTileItemProperties_ApplicationMode@@YAXPEAUIPropertyStore@@PEBGPEAVCTileLayoutData@@@Z @ 0x1800FC020 (-ReadTileItemProperties_ApplicationMode@@YAXPEAUIPropertyStore@@PEBGPEAVCTileLayoutData@@@Z.c)
 *     ?CreateApplicationTileItemData@@YAJAEBV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@PEAUIAppIDMap@@PEAUILauncherTilePropertyCache@@W4LAUNCHER_TILE_ITEM_DATA_SOURCE@@PEAV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@@Z @ 0x1800FD210 (-CreateApplicationTileItemData@@YAJAEBV-$CCoSimpleArray@V-$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPP.c)
 *     ?_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z @ 0x1805160B0 (-_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z.c)
 *     CopyNamedPropertyStore @ 0x1805199A0 (CopyNamedPropertyStore.c)
 *     CopyPropertyStore @ 0x180519AA0 (CopyPropertyStore.c)
 *     INamedPropertyStore_GetGUID @ 0x180519B6C (INamedPropertyStore_GetGUID.c)
 *     IPropertyStore_GetBool @ 0x180519BF8 (IPropertyStore_GetBool.c)
 *     IPropertyStore_GetFileTime @ 0x180519C88 (IPropertyStore_GetFileTime.c)
 *     IPropertyStore_GetString @ 0x180519CF8 (IPropertyStore_GetString.c)
 *     IPropertyStore_GetUInt32 @ 0x180519D90 (IPropertyStore_GetUInt32.c)
 *     IPropertyStore_GetUInt64 @ 0x180519E28 (IPropertyStore_GetUInt64.c)
 *     IPropertyStore_GetUnknown @ 0x180519EC0 (IPropertyStore_GetUnknown.c)
 *     IPropertyStore_SetDouble @ 0x180519F98 (IPropertyStore_SetDouble.c)
 *     IPropertyStore_SetFileTime @ 0x18051A004 (IPropertyStore_SetFileTime.c)
 *     MarkItemAsSimple @ 0x18051B4C8 (MarkItemAsSimple.c)
 *     IPropertyStore_GetIDList @ 0x18051BD34 (IPropertyStore_GetIDList.c)
 *     DetailsOfFromDetailsEx @ 0x18051C03C (DetailsOfFromDetailsEx.c)
 *     ?WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptions@@@Z @ 0x18051EB4C (-WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptio.c)
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18051F838 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x18051FBF4 (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18052AA5C (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x18052AD14 (-_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionE.c)
 *     ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180531B10 (-DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x180531C10 (-GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180531DB0 (-InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x180531DF0 (-InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z.c)
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x180531EC0 (-Release@CMultipleValues@@UEAAKXZ.c)
 *     ?s_ClearPropVariant@CMultipleValues@@CAHPEAUtagPROPVARIANT@@PEAX@Z @ 0x180531F40 (-s_ClearPropVariant@CMultipleValues@@CAHPEAUtagPROPVARIANT@@PEAX@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x1805323D0 (-FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ.c)
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x1805328CC (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 *     ?SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x180532D10 (-SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z.c)
 *     ?_DoesItemMatchLeafCondition@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1805332C4 (-_DoesItemMatchLeafCondition@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x1805334E8 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 *     ?_SimpleOpCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x180533C58 (-_SimpleOpCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z.c)
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180533D90 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@.c)
 *     GetEvalStateEx @ 0x1805341C4 (GetEvalStateEx.c)
 *     SetEvalStateEx @ 0x18053433C (SetEvalStateEx.c)
 *     PropVariantToPropVariantDSA @ 0x1805464EC (PropVariantToPropVariantDSA.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PropVariantClear_0(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
