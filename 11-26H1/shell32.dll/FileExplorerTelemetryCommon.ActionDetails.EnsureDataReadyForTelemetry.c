/*
 * XREFs of ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ
 * Callers:
 *     ??R_lambda_bd25f92f57fa1fc91e904174f91d3684_@@QEBA@XZ
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z
 *     ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArray@@W4ContextMenuType@FileExplorerTelemetryCommon@@@Z
 *     ?GetActionProperties@ActionDetails@FileExplorerTelemetryCommon@@UEAA?AW4ActionProperties@2@XZ
 *     ?GetCommandString@ActionDetails@FileExplorerTelemetryCommon@@UEAAPEBGXZ
 *     ?GetContextMenuType@ActionDetails@FileExplorerTelemetryCommon@@UEAA?AW4ContextMenuType@2@XZ
 *     ?GetIsKeyboardInvoked@ActionDetails@FileExplorerTelemetryCommon@@UEAA_NXZ
 *     ?GetRibbonCommandId@ActionDetails@FileExplorerTelemetryCommon@@UEAAIXZ
 *     ?GetRibbonUIExecutionVerb@ActionDetails@FileExplorerTelemetryCommon@@UEAA?AW4UI_EXECUTIONVERB@@XZ
 *     ?GetWasCloudFlyoutHovered@ActionDetails@FileExplorerTelemetryCommon@@UEAA_NXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry(
        FileExplorerTelemetryCommon::ActionDetails *this)
{
  if ( !*((_BYTE *)this + 186) )
  {
    (*(void (__fastcall **)(FileExplorerTelemetryCommon::ActionDetails *))(*(_QWORD *)this + 56LL))(this);
  }
  *((_BYTE *)this + 186) = 1;
}
