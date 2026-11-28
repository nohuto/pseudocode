/*
 * XREFs of Fire_ExplorerTelemetryFromSiteWithShellItemArray @ 0x1804FC2B4
 * Callers:
 *     ?_OnOpenWith@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023D700 (-_OnOpenWith@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z @ 0x18023D850 (-_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_C.c)
 *     ?_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023DCF0 (-_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180281000 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z @ 0x1802CE9A4 (-InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z.c)
 *     ?Execute@CAvailabilityVerbBase@@UEAAJXZ @ 0x1803BA730 (-Execute@CAvailabilityVerbBase@@UEAAJXZ.c)
 *     ?Execute@CSyncStateTogglePause@@UEAAJXZ @ 0x1803BA9C0 (-Execute@CSyncStateTogglePause@@UEAAJXZ.c)
 *     ?Invoke@CCopyMoveToChooseFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804A4100 (-Invoke@CCopyMoveToChooseFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804A4230 (-Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     Fire_ExplorerTelemetryFromSiteWithDataObject @ 0x1804FC258 (Fire_ExplorerTelemetryFromSiteWithDataObject.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180145D10 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1802078DC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 */

__int64 __fastcall Fire_ExplorerTelemetryFromSiteWithShellItemArray(
        __int64 a1,
        int a2,
        __int64 a3,
        struct IShellItemArray *a4)
{
  unsigned int v8; // [rsp+30h] [rbp-28h]
  unsigned int v9; // [rsp+70h] [rbp+18h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  v10 = 0LL;
  v9 = 0;
  if ( a4 && (int)IShellItemArray_GetEstimatedCount(a4, &v9) >= 0 && v9 )
  {
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v10);
    ((void (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a4->lpVtbl->GetItemAt)(a4, 0LL, &v10);
  }
  v8 = v9;
  _Fire_CommandHandlerInvokeTelemetry(a2, 0, a3, 2, v10, a1, v8);
  return Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v10);
}
