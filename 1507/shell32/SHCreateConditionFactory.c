/*
 * XREFs of SHCreateConditionFactory @ 0x180129560
 * Callers:
 *     SHCreateFilterFromFullText @ 0x18020DB00 (SHCreateFilterFromFullText.c)
 *     ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x180249C7C (-_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z.c)
 *     ?_AddEnumFlagsCondition@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x18027D5AC (-_AddEnumFlagsCondition@CDefView@@AEAAJPEAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICo.c)
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@PEAPEAU1@@Z @ 0x1802A2E24 (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2.c)
 *     ?_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z @ 0x18030C1D0 (-_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z.c)
 *     ?_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z @ 0x18036E760 (-_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z.c)
 *     ?_CreateUnresolvedConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEBG122PEAPEAUICondition@@@Z @ 0x180377FC4 (-_CreateUnresolvedConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEBG122PEAPE.c)
 *     ?_CreatePlaceholderStatusNotCondition@CFSTransfer@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1804161F8 (-_CreatePlaceholderStatusNotCondition@CFSTransfer@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ExpandAndResolveCondition @ 0x1804F83DC (ExpandAndResolveCondition.c)
 *     CreateFilterConditionValueEx @ 0x180518210 (CreateFilterConditionValueEx.c)
 *     ExpandWordWheelFilter @ 0x180518494 (ExpandWordWheelFilter.c)
 *     CreateConditionRange @ 0x180521200 (CreateConditionRange.c)
 *     SHCombineMultipleConditions @ 0x1805215D0 (SHCombineMultipleConditions.c)
 *     SHCreateAndOrCondition @ 0x1805219C0 (SHCreateAndOrCondition.c)
 *     SHCreateLeafCondition @ 0x180521A50 (SHCreateLeafCondition.c)
 *     SHCreateNotCondition @ 0x180521B40 (SHCreateNotCondition.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SHCreateConditionFactory(IID *riid, LPVOID *ppv)
{
  return CoCreateInstance(&CLSID_StructuredQueryHelper, 0LL, 1u, riid, ppv);
}
