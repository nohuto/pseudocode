/*
 * XREFs of DSA_GetItemPtr @ 0x1800F2AB0
 * Callers:
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800C2AC0 (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x1800C3F00 (-AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z.c)
 *     ?Search@?$CDSA_Base@W4ZBID@@@@QEBAHPEBW4ZBID@@HP6AH00_J@Z1I@Z @ 0x1801BEAD8 (-Search@-$CDSA_Base@W4ZBID@@@@QEBAHPEBW4ZBID@@HP6AH00_J@Z1I@Z.c)
 *     ?GetColumnAt@CColumnList@@UEAAJIPEAU_tagpropertykey@@PEAW4COLUMN_VISIBILITY@@@Z @ 0x180517110 (-GetColumnAt@CColumnList@@UEAAJIPEAU_tagpropertykey@@PEAW4COLUMN_VISIBILITY@@@Z.c)
 *     ?Save@CColumnList@@UEAAJPEAUIStream@@H@Z @ 0x180517250 (-Save@CColumnList@@UEAAJPEAUIStream@@H@Z.c)
 *     ?Search@?$CDSA_Base@UtagCONDITIONBITSSETCACHE@@@@QEBAHPEBUtagCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z @ 0x18051FF28 (-Search@-$CDSA_Base@UtagCONDITIONBITSSETCACHE@@@@QEBAHPEBUtagCONDITIONBITSSETCACHE@@HP6AH00_J@Z1.c)
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180520100 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18052E790 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     GetAvailableDisplayInformationFromAdapterInfoList @ 0x18052E950 (GetAvailableDisplayInformationFromAdapterInfoList.c)
 *     ?Search@?$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z @ 0x18052EEC8 (-Search@-$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18052EFD0 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180531B10 (-DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?GetValueAt@CMultipleValues@@UEAAJHPEAUtagPROPVARIANT@@@Z @ 0x180531CA0 (-GetValueAt@CMultipleValues@@UEAAJHPEAUtagPROPVARIANT@@@Z.c)
 *     ?HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z @ 0x180531D10 (-HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z.c)
 *     DSA_EnumCallback @ 0x180537848 (DSA_EnumCallback.c)
 *     InitPropVariantFromPropVariantDSA @ 0x1805462B8 (InitPropVariantFromPropVariantDSA.c)
 *     ?GetClosestItemToPoint@CPagedFileLayout@@UEAAJAEBUCPoint@Geometry@@PEAI@Z @ 0x180598490 (-GetClosestItemToPoint@CPagedFileLayout@@UEAAJAEBUCPoint@Geometry@@PEAI@Z.c)
 *     ?GetItem@CPagedFileLayout@@UEAAJ_KPEAI@Z @ 0x1805986F0 (-GetItem@CPagedFileLayout@@UEAAJ_KPEAI@Z.c)
 *     ?GetItemByPosition@CPagedFileLayout@@UEAAJW4GRID_LAYOUT_POSITION@@PEAI@Z @ 0x180598770 (-GetItemByPosition@CPagedFileLayout@@UEAAJW4GRID_LAYOUT_POSITION@@PEAI@Z.c)
 *     ?GetItemFromGroupByCell@CPagedFileLayout@@UEAAJ_KAEBUtagPOINT@@PEAI@Z @ 0x180598920 (-GetItemFromGroupByCell@CPagedFileLayout@@UEAAJ_KAEBUtagPOINT@@PEAI@Z.c)
 *     ?GetItemFromGroupByPosition@CPagedFileLayout@@UEAAJ_KW4GRID_LAYOUT_POSITION@@PEAI@Z @ 0x1805989C0 (-GetItemFromGroupByPosition@CPagedFileLayout@@UEAAJ_KW4GRID_LAYOUT_POSITION@@PEAI@Z.c)
 *     ?Search@?$CDSA_Base@I@@QEBAJPEBIHP6AH00_J@Z1IPEAH@Z @ 0x180599088 (-Search@-$CDSA_Base@I@@QEBAJPEBIHP6AH00_J@Z1IPEAH@Z.c)
 *     ?_EnumerateItemsFromEntries@CPagedFileLayout@@AEAAXPEAV?$CSet@I@@_KPEA_K_NII@Z @ 0x180599398 (-_EnumerateItemsFromEntries@CPagedFileLayout@@AEAAXPEAV-$CSet@I@@_KPEA_K_NII@Z.c)
 *     ?_GetKeyboardNavigationTargetForArrowKeys@CPagedFileLayout@@AEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x180599420 (-_GetKeyboardNavigationTargetForArrowKeys@CPagedFileLayout@@AEAAJIW4TILE_NAVIGATION_DIRECTION@@P.c)
 *     ?_UpdateEntries@CPagedFileLayout@@AEAAXXZ @ 0x180599794 (-_UpdateEntries@CPagedFileLayout@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

PVOID __stdcall DSA_GetItemPtr(HDSA hdsa, int i)
{
  PVOID result; // rax

  result = 0LL;
  if ( hdsa && i >= 0 && i < *(_DWORD *)hdsa )
    return (PVOID)(*((_QWORD *)hdsa + 1) + (unsigned int)(i * *((_DWORD *)hdsa + 5)));
  return result;
}
