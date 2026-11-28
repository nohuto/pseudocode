/*
 * XREFs of DSA_GetItemPtr @ 0x1801FEC30
 * Callers:
 *     ?GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800CA440 (-GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z.c)
 *     ?SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z @ 0x1800CBBC8 (-SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z.c)
 *     ?Search@?$CDSA_Base@U_AdapterInfo@@@@QEBAHPEBU_AdapterInfo@@HP6AH00_J@Z1I@Z @ 0x1800CC378 (-Search@-$CDSA_Base@U_AdapterInfo@@@@QEBAHPEBU_AdapterInfo@@HP6AH00_J@Z1I@Z.c)
 *     ?Search@?$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z @ 0x1800CC3E8 (-Search@-$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z.c)
 *     ?_BuildViewList@CDisplayData@@AEAAJXZ @ 0x1800CE3E4 (-_BuildViewList@CDisplayData@@AEAAJXZ.c)
 *     ?_ClearViewData@CDisplayData@@AEAAXPEAV?$CDSA@U_ViewData@@@@@Z @ 0x1800CE8C0 (-_ClearViewData@CDisplayData@@AEAAXPEAV-$CDSA@U_ViewData@@@@@Z.c)
 *     ?_FindSourceForTarget@CDisplayData@@AEAAPEBU_SourceInfo@@PEBU_AdapterInfo@@IP6A_NPEAV1@PEBU2@I@Z@Z @ 0x1800CEC4C (-_FindSourceForTarget@CDisplayData@@AEAAPEBU_SourceInfo@@PEBU_AdapterInfo@@IP6A_NPEAV1@PEBU2@I@Z.c)
 *     ?_FindViewIndexFromPathIndex@CDisplayData@@AEAAHH@Z @ 0x1800CED00 (-_FindViewIndexFromPathIndex@CDisplayData@@AEAAHH@Z.c)
 *     ?_GetAdapterInfoFromTargetIndex@CDisplayData@@AEAAPEBU_AdapterInfo@@H@Z @ 0x1800CEDF4 (-_GetAdapterInfoFromTargetIndex@CDisplayData@@AEAAPEBU_AdapterInfo@@H@Z.c)
 *     ?_GetTargetIndexFromPathIndex@CDisplayData@@AEAAHHPEAH0@Z @ 0x1800CF804 (-_GetTargetIndexFromPathIndex@CDisplayData@@AEAAHHPEAH0@Z.c)
 *     ?_GetTargetInfoFromTargetIndex@CDisplayData@@AEAAPEBU_TargetInfo@@H@Z @ 0x1800CF914 (-_GetTargetInfoFromTargetIndex@CDisplayData@@AEAAPEBU_TargetInfo@@H@Z.c)
 *     ?_GetTargetUIIdFromPathIndex@CDisplayData@@AEAAHH@Z @ 0x1800CF9F8 (-_GetTargetUIIdFromPathIndex@CDisplayData@@AEAAHH@Z.c)
 *     ?_InvalidatePathViewRect@CDisplayData@@AEAAXH@Z @ 0x1800CFD88 (-_InvalidatePathViewRect@CDisplayData@@AEAAXH@Z.c)
 *     ?_IsPathTargetInuse@CDisplayData@@AEAA_NH@Z @ 0x1800D0064 (-_IsPathTargetInuse@CDisplayData@@AEAA_NH@Z.c)
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800D13C4 (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1801F0670 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1801F08C4 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     DSA_EnumCallback @ 0x1801FEBD4 (DSA_EnumCallback.c)
 *     ?Search@?$CDSA_Base@UtagCONDITIONBITSSETCACHE@@@@QEBAHPEBUtagCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z @ 0x18023D2C8 (-Search@-$CDSA_Base@UtagCONDITIONBITSSETCACHE@@@@QEBAHPEBUtagCONDITIONBITSSETCACHE@@HP6AH00_J@Z1.c)
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18023D4A0 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 *     ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180240BB0 (-DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?GetValueAt@CMultipleValues@@UEAAJHPEAUtagPROPVARIANT@@@Z @ 0x180240DA0 (-GetValueAt@CMultipleValues@@UEAAJHPEAUtagPROPVARIANT@@@Z.c)
 *     ?HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z @ 0x180240E10 (-HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z.c)
 *     InitPropVariantFromPropVariantDSA @ 0x1802567C8 (InitPropVariantFromPropVariantDSA.c)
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
