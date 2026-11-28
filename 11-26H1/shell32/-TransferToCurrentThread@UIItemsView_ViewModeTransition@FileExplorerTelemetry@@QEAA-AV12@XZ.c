/*
 * XREFs of ?TransferToCurrentThread@UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAA?AV12@XZ @ 0x18000C530
 * Callers:
 *     ?PaintComplete@CDefView@@UEAAXH@Z @ 0x18000C230 (-PaintComplete@CDefView@@UEAAXH@Z.c)
 *     ?_OnEnumDoneMessage@CDefView@@AEAAXXZ @ 0x1801FA144 (-_OnEnumDoneMessage@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18000C56C (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0I.c)
 */

struct wil::details::IFailureCallback *__fastcall FileExplorerTelemetry::UIItemsView_ViewModeTransition::TransferToCurrentThread(
        __int64 a1,
        struct wil::details::IFailureCallback *a2)
{
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(a2);
  *(_QWORD *)a2 = &FileExplorerTelemetry::UIItemsView_ViewModeTransition::`vftable';
  return a2;
}
