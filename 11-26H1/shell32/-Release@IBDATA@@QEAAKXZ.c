/*
 * XREFs of ?Release@IBDATA@@QEAAKXZ @ 0x1803A4D94
 * Callers:
 *     ?_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z @ 0x1801DA130 (-_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z.c)
 *     ??$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z @ 0x1803A2C34 (--$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z.c)
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x1803A2EE0 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 *     ??1CControlPanelDataWorkItem@@MEAA@XZ @ 0x1803A30E4 (--1CControlPanelDataWorkItem@@MEAA@XZ.c)
 *     ?CallbackSM@CFlyoutMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z @ 0x180568BF0 (-CallbackSM@CFlyoutMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z.c)
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18056ADC8 (-_AddChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x18056AEC0 (-_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18056B110 (-_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_FindMinPromotedItems@CMenuSFToolbar@@IEAAXH@Z @ 0x18056B5C8 (-_FindMinPromotedItems@CMenuSFToolbar@@IEAAXH@Z.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18056D014 (-_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_RefreshInfo@CMenuSFToolbar@@IEAAXXZ @ 0x18056D268 (-_RefreshInfo@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?v_CallCBItem@CMenuSFToolbar@@MEAAJHI_K_J@Z @ 0x18056DDA0 (-v_CallCBItem@CMenuSFToolbar@@MEAAJHI_K_J@Z.c)
 *     ?v_ExecItem@CMenuSFToolbar@@MEAAJH@Z @ 0x18056DED0 (-v_ExecItem@CMenuSFToolbar@@MEAAJH@Z.c)
 *     ?v_GetFlags@CMenuSFToolbar@@MEAAKH@Z @ 0x18056E3A0 (-v_GetFlags@CMenuSFToolbar@@MEAAKH@Z.c)
 *     ?v_GetInfoTip@CMenuSFToolbar@@MEAAJHPEAGI@Z @ 0x18056E3E0 (-v_GetInfoTip@CMenuSFToolbar@@MEAAJHPEAGI@Z.c)
 *     ?v_GetState@CMenuSFToolbar@@MEAAJHPEAUtagSMDATA@@@Z @ 0x18056E4D0 (-v_GetState@CMenuSFToolbar@@MEAAJHPEAUtagSMDATA@@@Z.c)
 *     ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18056E5E0 (-v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x18056E9F0 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 *     ?v_OnDeleteButton@CMenuSFToolbar@@UEAAXPEAX@Z @ 0x18056ED40 (-v_OnDeleteButton@CMenuSFToolbar@@UEAAXPEAX@Z.c)
 *     ?v_OnOpen@CMenuSFToolbar@@MEAAJHH@Z @ 0x18056EDC0 (-v_OnOpen@CMenuSFToolbar@@MEAAJHH@Z.c)
 *     ?v_SendMenuNotification@CMenuSFToolbar@@UEAAXIH@Z @ 0x18056EEA0 (-v_SendMenuNotification@CMenuSFToolbar@@UEAAXIH@Z.c)
 *     ?InlineDeleteButton@CSFToolbar@@IEAA_JH@Z @ 0x1805715F0 (-InlineDeleteButton@CSFToolbar@@IEAA_JH@Z.c)
 *     ?_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x180572710 (-_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x180573F20 (-_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_OnFSNotifyUpdate@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@@Z @ 0x180574B70 (-_OnFSNotifyUpdate@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_OnGetDispInfo@CSFToolbar@@IEAAXPEAUtagNMHDR@@H@Z @ 0x180574CB0 (-_OnGetDispInfo@CSFToolbar@@IEAAXPEAUtagNMHDR@@H@Z.c)
 *     ?_RefreshIcons@CSFToolbar@@IEAAXXZ @ 0x180575358 (-_RefreshIcons@CSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IBDATA::Release(IBDATA *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    (**(void (__fastcall ***)(IBDATA *, __int64))this)(this, 1LL);
  return v1;
}
