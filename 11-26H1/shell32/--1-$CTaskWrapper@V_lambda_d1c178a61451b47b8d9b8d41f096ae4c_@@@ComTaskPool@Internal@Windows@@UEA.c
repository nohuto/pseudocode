/*
 * XREFs of ??1?$CTaskWrapper@V_lambda_d1c178a61451b47b8d9b8d41f096ae4c_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x1802DB7B0
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_d1c178a61451b47b8d9b8d41f096ae4c_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802DC560 (--_G-$CTaskWrapper@V_lambda_d1c178a61451b47b8d9b8d41f096ae4c_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ??1CommandInvokeTraceContext@?7??CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z@QEAA@XZ @ 0x1802DB96C (--1CommandInvokeTraceContext@-7--CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_CO.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d1c178a61451b47b8d9b8d41f096ae4c_>::~CTaskWrapper<_lambda_d1c178a61451b47b8d9b8d41f096ae4c_>(
        __int64 a1)
{
  __int64 result; // rax

  result = `FileExplorerTelemetry::CommandHandlerInvoke_'::`8'::CommandInvokeTraceContext::~CommandInvokeTraceContext(a1 + 32);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
