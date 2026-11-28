/*
 * XREFs of ??$QueueDeferredTraceWork@V_lambda_2def4ccacff58dc0da180ad4b5e56bd5_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_2def4ccacff58dc0da180ad4b5e56bd5_@@K@Z @ 0x180330A54
 * Callers:
 *     ??$TraceDeferredWithSyncCapture@V_lambda_bd25f92f57fa1fc91e904174f91d3684_@@V_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_bd25f92f57fa1fc91e904174f91d3684_@@$$QEAV_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@Z @ 0x180331104 (--$TraceDeferredWithSyncCapture@V_lambda_bd25f92f57fa1fc91e904174f91d3684_@@V_lambda_6b2f0bb6bfa.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049B20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_6df25296dd1b6c0df63547afd4de28ea_@@@ComTaskPool@Internal@Windows@@V_lambda_6df25296dd1b6c0df63547afd4de28ea_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_6df25296dd1b6c0df63547afd4de28ea_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_6df25296dd1b6c0df63547afd4de28ea_@@@Z @ 0x180330730 (--$Make@V-$CTaskWrapper@V_lambda_6df25296dd1b6c0df63547afd4de28ea_@@@ComTaskPool@Internal@Window.c)
 *     ??0_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_@@QEAA@$$QEAV0@@Z @ 0x180331B24 (--0_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_@@QEAA@$$QEAV0@@Z.c)
 *     ??1ActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEAA@XZ @ 0x180331F48 (--1ActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_2def4ccacff58dc0da180ad4b5e56bd5_>(
        __int64 a1,
        unsigned int a2)
{
  __int64 *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  int v8; // edi
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v9; // rbx
  __int64 v10; // [rsp+30h] [rbp-40h] BYREF
  DWORD LowPart; // [rsp+38h] [rbp-38h] BYREF
  __int64 v12; // [rsp+3Ch] [rbp-34h]
  LONG HighPart; // [rsp+44h] [rbp-2Ch]
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v14; // [rsp+48h] [rbp-28h] BYREF
  LARGE_INTEGER PerformanceCount[2]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  *(_OWORD *)&PerformanceCount[0].LowPart = 0LL;
  PerformanceCount[0].LowPart = GetCurrentThreadId();
  QueryPerformanceCounter(&PerformanceCount[1]);
  LowPart = PerformanceCount[0].LowPart;
  v12 = *(LONGLONG *)((char *)&PerformanceCount[0].QuadPart + 4);
  HighPart = PerformanceCount[1].HighPart;
  _lambda_b2d34ea2af6b6ebec0d83e963ec319fb_::_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_(&v14, a1);
  v4 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6df25296dd1b6c0df63547afd4de28ea_>,_lambda_6df25296dd1b6c0df63547afd4de28ea_>(
         &v10,
         (__int64)&LowPart);
  v6 = *v4;
  *v4 = 0LL;
  v7 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(v7, v5);
  }
  v8 = SHTaskPoolQueueTask(0LL, 2LL, a2, 0LL, v6, 0LL);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  v9 = v14;
  if ( v14 )
  {
    FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext::~ActionSourceContext(v14);
    operator delete(v9, (const struct std::nothrow_t *)0xF8);
  }
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2A,
      (int)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorer\\FileExplorerTelemetry\\inc\\FileExplorerDeferredTracing.h",
      (const char *)(unsigned int)v8);
}
