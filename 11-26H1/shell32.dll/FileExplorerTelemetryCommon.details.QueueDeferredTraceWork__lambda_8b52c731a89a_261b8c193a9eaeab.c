/*
 * XREFs of ??$QueueDeferredTraceWork@V_lambda_8b52c731a89aac87383af9b49929425d_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_8b52c731a89aac87383af9b49929425d_@@K@Z
 * Callers:
 *     ??1?$DeferrableActivity@VSendTo@FileExplorerTelemetry@@@FileExplorerTelemetryCommon@@QEAA@XZ
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_0c570b952cb8c389b591980ed6d0831f_@@@ComTaskPool@Internal@Windows@@V_lambda_0c570b952cb8c389b591980ed6d0831f_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_0c570b952cb8c389b591980ed6d0831f_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_0c570b952cb8c389b591980ed6d0831f_@@@Z
 *     ??0_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_@@QEAA@$$QEAV0@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?reset@?$unique_ptr@VSendTo@FileExplorerTelemetry@@U?$default_delete@VSendTo@FileExplorerTelemetry@@@wistd@@@wistd@@QEAAXPEAVSendTo@FileExplorerTelemetry@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_8b52c731a89aac87383af9b49929425d_>(
        __int64 *a1,
        unsigned int a2)
{
  __int64 *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // [rsp+30h] [rbp-40h] BYREF
  DWORD LowPart; // [rsp+38h] [rbp-38h] BYREF
  __int64 v11; // [rsp+3Ch] [rbp-34h]
  LONG HighPart; // [rsp+44h] [rbp-2Ch]
  volatile signed __int32 **v13; // [rsp+48h] [rbp-28h] BYREF
  LARGE_INTEGER PerformanceCount[2]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  *(_OWORD *)&PerformanceCount[0].LowPart = 0LL;
  PerformanceCount[0].LowPart = GetCurrentThreadId();
  QueryPerformanceCounter(&PerformanceCount[1]);
  LowPart = PerformanceCount[0].LowPart;
  v11 = *(LONGLONG *)((char *)&PerformanceCount[0].QuadPart + 4);
  HighPart = PerformanceCount[1].HighPart;
  _lambda_b2d34ea2af6b6ebec0d83e963ec319fb_::_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_(&v13, a1);
  v4 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0c570b952cb8c389b591980ed6d0831f_>,_lambda_0c570b952cb8c389b591980ed6d0831f_>(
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
  wistd::unique_ptr<FileExplorerTelemetry::SendTo,wistd::default_delete<FileExplorerTelemetry::SendTo>>::reset(
    &v13,
    0LL);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      42LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorer\\FileExplorerTelemetry\\inc\\FileExplorerDeferredTracing.h",
      (const char *)(unsigned int)v8);
  }
}
