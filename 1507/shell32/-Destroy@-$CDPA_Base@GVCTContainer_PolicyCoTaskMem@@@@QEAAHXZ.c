/*
 * XREFs of ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x18010AA74
 * Callers:
 *     ??1CTaskXmlFile@@QEAA@XZ @ 0x18010A9D8 (--1CTaskXmlFile@@QEAA@XZ.c)
 *     pfnCB @ 0x18012C690 (pfnCB.c)
 *     ??1COtherUserEnumerator@@MEAA@XZ @ 0x1802A53D8 (--1COtherUserEnumerator@@MEAA@XZ.c)
 *     ??1CAutoplayDeviceHandler@@AEAA@XZ @ 0x1802D3964 (--1CAutoplayDeviceHandler@@AEAA@XZ.c)
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x1802D45C0 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayH.c)
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandler@@@Z @ 0x1802D4AA0 (-GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandle.c)
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x1802D5B50 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 *     ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z @ 0x1802D7A70 (-SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@.c)
 *     ?SetInclusionExclusionLists@CAutoplayDeviceHandler@@QEAAJPEBQEBGK0K@Z @ 0x1802D7E98 (-SetInclusionExclusionLists@CAutoplayDeviceHandler@@QEAAJPEBQEBGK0K@Z.c)
 *     sub_1802D86E4 @ 0x1802D86E4 (sub_1802D86E4.c)
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z @ 0x1802DA9B8 (-_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV-$CDPACoTaskMem@G@@PE.c)
 *     ?DSA_ClearHandlerInfo@@YAHPEAUHANDLERINFO@@PEAX@Z @ 0x180354DD0 (-DSA_ClearHandlerInfo@@YAHPEAUHANDLERINFO@@PEAX@Z.c)
 *     ?SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z @ 0x180355610 (-SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z.c)
 *     ?_GetCachedHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@AEBU_GUID@@K1PEAPEAX@Z @ 0x180355E9C (-_GetCachedHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@AEBU_GUID@@K1PEAPEAX@Z.c)
 *     ?_PopulateConstituentItems@@YAJPEAUIShellItem@@PEAUHANDLERINFO@@@Z @ 0x180356524 (-_PopulateConstituentItems@@YAJPEAUIShellItem@@PEAUHANDLERINFO@@@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
