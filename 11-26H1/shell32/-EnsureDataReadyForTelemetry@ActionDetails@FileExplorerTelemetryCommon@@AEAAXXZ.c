/*
 * XREFs of ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ @ 0x180214C00
 * Callers:
 *     ?GetContextMenuType@ActionDetails@FileExplorerTelemetryCommon@@UEAA?AW4ContextMenuType@2@XZ @ 0x180214B00 (-GetContextMenuType@ActionDetails@FileExplorerTelemetryCommon@@UEAA-AW4ContextMenuType@2@XZ.c)
 *     ?GetIsKeyboardInvoked@ActionDetails@FileExplorerTelemetryCommon@@UEAA_NXZ @ 0x180214B30 (-GetIsKeyboardInvoked@ActionDetails@FileExplorerTelemetryCommon@@UEAA_NXZ.c)
 *     ?GetRibbonUIExecutionVerb@ActionDetails@FileExplorerTelemetryCommon@@UEAA?AW4UI_EXECUTIONVERB@@XZ @ 0x180214B60 (-GetRibbonUIExecutionVerb@ActionDetails@FileExplorerTelemetryCommon@@UEAA-AW4UI_EXECUTIONVERB@@X.c)
 *     ?GetRibbonCommandId@ActionDetails@FileExplorerTelemetryCommon@@UEAAIXZ @ 0x180214B90 (-GetRibbonCommandId@ActionDetails@FileExplorerTelemetryCommon@@UEAAIXZ.c)
 *     ?GetActionProperties@ActionDetails@FileExplorerTelemetryCommon@@UEAA?AW4ActionProperties@2@XZ @ 0x180214BC0 (-GetActionProperties@ActionDetails@FileExplorerTelemetryCommon@@UEAA-AW4ActionProperties@2@XZ.c)
 *     ?GetCommandString@ActionDetails@FileExplorerTelemetryCommon@@UEAAPEBGXZ @ 0x180214BE0 (-GetCommandString@ActionDetails@FileExplorerTelemetryCommon@@UEAAPEBGXZ.c)
 *     ?GetWasCloudFlyoutHovered@ActionDetails@FileExplorerTelemetryCommon@@UEAA_NXZ @ 0x180225240 (-GetWasCloudFlyoutHovered@ActionDetails@FileExplorerTelemetryCommon@@UEAA_NXZ.c)
 *     ??R_lambda_bd25f92f57fa1fc91e904174f91d3684_@@QEBA@XZ @ 0x180332BA4 (--R_lambda_bd25f92f57fa1fc91e904174f91d3684_@@QEBA@XZ.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z @ 0x1803335B4 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 *     ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArray@@W4ContextMenuType@FileExplorerTelemetryCommon@@@Z @ 0x1803380F8 (-FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArra.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry(
        FileExplorerTelemetryCommon::ActionDetails *this)
{
  if ( !*((_BYTE *)this + 186) )
    (*(void (__fastcall **)(FileExplorerTelemetryCommon::ActionDetails *))(*(_QWORD *)this + 56LL))(this);
  *((_BYTE *)this + 186) = 1;
}
