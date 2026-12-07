/*
 * XREFs of ??$QueueDeferredTraceWork@V_lambda_4ce030525399dd606d26857f8bcc0995_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_4ce030525399dd606d26857f8bcc0995_@@K@Z
 * Callers:
 *     ??$TraceDeferred@V_lambda_4ce030525399dd606d26857f8bcc0995_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_4ce030525399dd606d26857f8bcc0995_@@@Z
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_bbec87e3c4c41336f480f2caf762be30_@@@ComTaskPool@Internal@Windows@@V_lambda_bbec87e3c4c41336f480f2caf762be30_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_bbec87e3c4c41336f480f2caf762be30_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_bbec87e3c4c41336f480f2caf762be30_@@@Z
 *     ??1_lambda_4ce030525399dd606d26857f8bcc0995_@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_4ce030525399dd606d26857f8bcc0995_>(
        void **a1,
        unsigned int a2)
{
  void *v4; // rax
  __int64 *v5; // rax
  volatile int *v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rcx
  int v9; // edi
  __int64 v10; // [rsp+30h] [rbp-40h] BYREF
  DWORD LowPart; // [rsp+38h] [rbp-38h] BYREF
  __int64 v12; // [rsp+3Ch] [rbp-34h]
  LONG HighPart; // [rsp+44h] [rbp-2Ch]
  void *v14[2]; // [rsp+48h] [rbp-28h] BYREF
  LARGE_INTEGER PerformanceCount[2]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  *(_OWORD *)&PerformanceCount[0].LowPart = 0LL;
  PerformanceCount[0].LowPart = GetCurrentThreadId();
  QueryPerformanceCounter(&PerformanceCount[1]);
  LowPart = PerformanceCount[0].LowPart;
  v12 = *(LONGLONG *)((char *)&PerformanceCount[0].QuadPart + 4);
  HighPart = PerformanceCount[1].HighPart;
  v4 = *a1;
  *a1 = 0LL;
  v14[0] = v4;
  v14[1] = a1[1];
  a1[1] = 0LL;
  v5 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bbec87e3c4c41336f480f2caf762be30_>,_lambda_bbec87e3c4c41336f480f2caf762be30_>(
         &v10,
         (__int64)&LowPart);
  v7 = *v5;
  *v5 = 0LL;
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(v8, v6);
  }
  v9 = SHTaskPoolQueueTask(0LL, 2LL, a2, 0LL, v7, 0LL);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  _lambda_4ce030525399dd606d26857f8bcc0995_::~_lambda_4ce030525399dd606d26857f8bcc0995_(v14);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      42LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorer\\FileExplorerTelemetry\\inc\\FileExplorerDeferredTracing.h",
      (const char *)(unsigned int)v9);
  }
}
