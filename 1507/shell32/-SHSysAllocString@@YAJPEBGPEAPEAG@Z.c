/*
 * XREFs of ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1800B09A4
 * Callers:
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1800B091C (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 *     ?GetVersion@CTTFProps@@UEAAJPEAPEAG@Z @ 0x180115EF0 (-GetVersion@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?_GetNameFromTable@CTTFProps@@AEAAJGPEAPEAG@Z @ 0x180116094 (-_GetNameFromTable@CTTFProps@@AEAAJGPEAPEAG@Z.c)
 *     ?_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z @ 0x18011F0BC (-_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z.c)
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ @ 0x18021D3D0 (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?GetDescription@CCommonParentUndoUnit@@UEAAJPEAPEAG@Z @ 0x18028B090 (-GetDescription@CCommonParentUndoUnit@@UEAAJPEAPEAG@Z.c)
 *     ?CLayoutFolderCB_CreateInstance@@YAJPEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEBGPEAPEAUIShellFolderViewCB@@@Z @ 0x1802D018C (-CLayoutFolderCB_CreateInstance@@YAJPEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEBG.c)
 *     ?GetCopyright@CFONProps@@UEAAJPEAPEAG@Z @ 0x18035CF00 (-GetCopyright@CFONProps@@UEAAJPEAPEAG@Z.c)
 *     ?v_OnGetName@CRatingsControl@@UEAAJPEAPEAG@Z @ 0x18036BCC0 (-v_OnGetName@CRatingsControl@@UEAAJPEAPEAG@Z.c)
 *     ?v_OnGetValue@CRatingsControl@@UEAAJPEAPEAG@Z @ 0x18036BD90 (-v_OnGetValue@CRatingsControl@@UEAAJPEAPEAG@Z.c)
 *     ?OnGetDefaultAccessibilityAction@CScopeDialog@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x180380FC0 (-OnGetDefaultAccessibilityAction@CScopeDialog@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?OnGetDefaultAccessibilityAction@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803E55D0 (-OnGetDefaultAccessibilityAction@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x1804065DC (-_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?v_OnGetName@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x180446F20 (-v_OnGetName@CPropertyControlBase@@UEAAJPEAPEAG@Z.c)
 *     ?v_OnGetValue@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x180446FF0 (-v_OnGetValue@CPropertyControlBase@@UEAAJPEAPEAG@Z.c)
 *     LaunchMSHelpTopic @ 0x1804FC1C0 (LaunchMSHelpTopic.c)
 *     ?get_GroupBy@CShellFolderView@@UEAAJPEAPEAG@Z @ 0x18052D1A0 (-get_GroupBy@CShellFolderView@@UEAAJPEAPEAG@Z.c)
 *     ?get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z @ 0x18052D520 (-get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z.c)
 *     ?GetIconLocation@CShortcut@@UEAAJPEAPEAGPEAH@Z @ 0x18052F9D0 (-GetIconLocation@CShortcut@@UEAAJPEAPEAGPEAH@Z.c)
 *     ?get_Arguments@CShortcut@@UEAAJPEAPEAG@Z @ 0x18052FD80 (-get_Arguments@CShortcut@@UEAAJPEAPEAG@Z.c)
 *     ?get_Description@CShortcut@@UEAAJPEAPEAG@Z @ 0x18052FE30 (-get_Description@CShortcut@@UEAAJPEAPEAG@Z.c)
 *     ?get_Path@CShortcut@@UEAAJPEAPEAG@Z @ 0x18052FF40 (-get_Path@CShortcut@@UEAAJPEAPEAG@Z.c)
 *     ?get_WorkingDirectory@CShortcut@@UEAAJPEAPEAG@Z @ 0x180530100 (-get_WorkingDirectory@CShortcut@@UEAAJPEAPEAG@Z.c)
 *     ?get_accDefaultAction@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x180544FC0 (-get_accDefaultAction@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHSysAllocString(OLECHAR *psz, unsigned __int16 **a2)
{
  const OLECHAR *v2; // rax
  unsigned __int16 *v4; // rax

  v2 = &pvParam;
  if ( psz )
    v2 = psz;
  v4 = SysAllocString(v2);
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
