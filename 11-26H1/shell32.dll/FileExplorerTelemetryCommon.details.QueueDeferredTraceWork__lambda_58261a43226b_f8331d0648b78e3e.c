/*
 * XREFs of ??$QueueDeferredTraceWork@V_lambda_58261a43226b319b3757d1c8e98dea4c_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_58261a43226b319b3757d1c8e98dea4c_@@K@Z
 * Callers:
 *     ??$TraceDeferred@V_lambda_58261a43226b319b3757d1c8e98dea4c_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_58261a43226b319b3757d1c8e98dea4c_@@@Z
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_d1c178a61451b47b8d9b8d41f096ae4c_@@@ComTaskPool@Internal@Windows@@V_lambda_d1c178a61451b47b8d9b8d41f096ae4c_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_d1c178a61451b47b8d9b8d41f096ae4c_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_d1c178a61451b47b8d9b8d41f096ae4c_@@@Z
 *     ??0CommandInvokeTraceContext@?7??CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z@QEAA@$$QEAU0?7??12@QEBAX01KH23K@Z@@Z
 *     ??1CommandInvokeTraceContext@?7??CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_58261a43226b319b3757d1c8e98dea4c_>(
        __int64 *a1,
        unsigned int a2)
{
  __int64 *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // [rsp+30h] [rbp-29h] BYREF
  DWORD LowPart; // [rsp+40h] [rbp-19h] BYREF
  __int64 v11; // [rsp+44h] [rbp-15h]
  LONG HighPart; // [rsp+4Ch] [rbp-Dh]
  void *v13[8]; // [rsp+50h] [rbp-9h] BYREF
  LARGE_INTEGER PerformanceCount[2]; // [rsp+90h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *(_OWORD *)&PerformanceCount[0].LowPart = 0LL;
  PerformanceCount[0].LowPart = GetCurrentThreadId();
  QueryPerformanceCounter(&PerformanceCount[1]);
  LowPart = PerformanceCount[0].LowPart;
  v11 = *(LONGLONG *)((char *)&PerformanceCount[0].QuadPart + 4);
  HighPart = PerformanceCount[1].HighPart;
  `FileExplorerTelemetry::CommandHandlerInvoke_'::`8'::CommandInvokeTraceContext::CommandInvokeTraceContext(v13, a1);
  v4 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d1c178a61451b47b8d9b8d41f096ae4c_>,_lambda_d1c178a61451b47b8d9b8d41f096ae4c_>(
         &v9,
         (__int64)&LowPart);
  v6 = *v4;
  *v4 = 0LL;
  v7 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(v7, v5);
  }
  v8 = SHTaskPoolQueueTask(0LL, 2LL, a2, 0LL, v6, 0LL);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  `FileExplorerTelemetry::CommandHandlerInvoke_'::`8'::CommandInvokeTraceContext::~CommandInvokeTraceContext(v13);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      42LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorer\\FileExplorerTelemetry\\inc\\FileExplorerDeferredTracing.h",
      (const char *)(unsigned int)v8);
  }
}
