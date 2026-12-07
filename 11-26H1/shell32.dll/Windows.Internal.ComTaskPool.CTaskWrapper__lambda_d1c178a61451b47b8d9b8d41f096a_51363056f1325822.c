/*
 * XREFs of ??1?$CTaskWrapper@V_lambda_d1c178a61451b47b8d9b8d41f096ae4c_@@@ComTaskPool@Internal@Windows@@UEAA@XZ
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_d1c178a61451b47b8d9b8d41f096ae4c_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z
 * Callees:
 *     ??1CommandInvokeTraceContext@?7??CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z@QEAA@XZ
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d1c178a61451b47b8d9b8d41f096ae4c_>::~CTaskWrapper<_lambda_d1c178a61451b47b8d9b8d41f096ae4c_>(
        __int64 a1)
{
  `FileExplorerTelemetry::CommandHandlerInvoke_'::`8'::CommandInvokeTraceContext::~CommandInvokeTraceContext((void **)(a1 + 32));
  *(_DWORD *)(a1 + 12) = -1073741823;
}
