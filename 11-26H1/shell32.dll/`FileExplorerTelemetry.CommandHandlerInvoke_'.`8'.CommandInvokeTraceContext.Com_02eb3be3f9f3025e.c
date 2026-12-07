/*
 * XREFs of ??0CommandInvokeTraceContext@?7??CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z@QEAA@$$QEAU0?7??12@QEBAX01KH23K@Z@@Z
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_d1c178a61451b47b8d9b8d41f096ae4c_@@@ComTaskPool@Internal@Windows@@V_lambda_d1c178a61451b47b8d9b8d41f096ae4c_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_d1c178a61451b47b8d9b8d41f096ae4c_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_d1c178a61451b47b8d9b8d41f096ae4c_@@@Z
 *     ??$QueueDeferredTraceWork@V_lambda_58261a43226b319b3757d1c8e98dea4c_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_58261a43226b319b3757d1c8e98dea4c_@@K@Z
 *     ??0_lambda_58261a43226b319b3757d1c8e98dea4c_@@QEAA@$$QEAUCommandInvokeTraceContext@?7??CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z@@Z
 * Callees:
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z
 */

__int64 __fastcall `FileExplorerTelemetry::CommandHandlerInvoke_'::`8'::CommandInvokeTraceContext::CommandInvokeTraceContext(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v2; // r8
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 result; // rax

  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(a1, a2, a2, a1);
  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
    (_QWORD *)(v3 + 8),
    (__int64 *)(v2 + 8));
  *(_QWORD *)(v5 + 16) = *(_QWORD *)(v4 + 16);
  *(_QWORD *)(v4 + 16) = 0LL;
  *(_DWORD *)(v5 + 24) = *(_DWORD *)(v4 + 24);
  *(_DWORD *)(v5 + 28) = *(_DWORD *)(v4 + 28);
  *(_DWORD *)(v5 + 32) = *(_DWORD *)(v4 + 32);
  *(_DWORD *)(v5 + 36) = *(_DWORD *)(v4 + 36);
  *(_DWORD *)(v5 + 40) = *(_DWORD *)(v4 + 40);
  result = v5;
  *(_OWORD *)(v5 + 44) = *(_OWORD *)(v4 + 44);
  return result;
}
