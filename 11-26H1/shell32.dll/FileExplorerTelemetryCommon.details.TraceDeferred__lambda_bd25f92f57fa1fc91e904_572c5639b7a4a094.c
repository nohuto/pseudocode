/*
 * XREFs of ??$TraceDeferred@V_lambda_bd25f92f57fa1fc91e904174f91d3684_@@V_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_bd25f92f57fa1fc91e904174f91d3684_@@$$QEAV_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@Z
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@2@H@Z
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_@@@ComTaskPool@Internal@Windows@@V_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_@@@Z
 *     ??$TraceDeferredWithSyncCapture@V_lambda_bd25f92f57fa1fc91e904174f91d3684_@@V_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_bd25f92f57fa1fc91e904174f91d3684_@@$$QEAV_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@Z
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z
 *     ??1ActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??R_lambda_bd25f92f57fa1fc91e904174f91d3684_@@QEBA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61127915@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileExplorerTelemetryCommon::details::TraceDeferred<_lambda_bd25f92f57fa1fc91e904174f91d3684_,_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_>(
        __int64 a1)
{
  DWORD v2; // edi
  __int64 *v3; // rax
  volatile int *v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // rcx
  int v7; // edi
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v8; // rbx
  void **v9; // rbx
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  DWORD LowPart; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+3Ch] [rbp-44h]
  LONG HighPart; // [rsp+44h] [rbp-3Ch]
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v14; // [rsp+48h] [rbp-38h] BYREF
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v15; // [rsp+58h] [rbp-28h] BYREF
  LARGE_INTEGER PerformanceCount[2]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61127915>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61127915>::GetImpl'::`2'::impl) )
  {
    FileExplorerTelemetryCommon::TraceDeferredWithSyncCapture<_lambda_bd25f92f57fa1fc91e904174f91d3684_,_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_>(a1);
  }
  else
  {
    *(_OWORD *)&PerformanceCount[0].LowPart = 0LL;
    PerformanceCount[0].LowPart = GetCurrentThreadId();
    QueryPerformanceCounter(&PerformanceCount[1]);
    _lambda_bd25f92f57fa1fc91e904174f91d3684_::operator()(a1, (GUID **)&v15);
    if ( v15 )
    {
      LowPart = PerformanceCount[0].LowPart;
      v12 = *(LONGLONG *)((char *)&PerformanceCount[0].QuadPart + 4);
      HighPart = PerformanceCount[1].HighPart;
      wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
        &v14,
        (__int64 *)&v15);
      v2 = PerformanceCount[0].LowPart;
      v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_>,_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_>(
             &v10,
             (__int64)&LowPart);
      v5 = *v3;
      *v3 = 0LL;
      v6 = v10;
      if ( v10 )
      {
        v10 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
          v6,
          v4);
      }
      v7 = SHTaskPoolQueueTask(0LL, 2LL, v2, 0LL, v5, 0LL);
      if ( v5 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      v8 = v14;
      if ( v14 )
      {
        FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext::~ActionSourceContext((void **)v14);
        operator delete(v8, (const struct std::nothrow_t *)0xF8);
      }
      if ( v7 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          76LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorer\\FileExplorerTelemetry\\inc\\FileExplorerActio"
                   "nSourceTelemetry.h",
          (const char *)(unsigned int)v7);
      }
      v9 = (void **)v15;
      v15 = 0LL;
      if ( v9 )
      {
        FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext::~ActionSourceContext(v9);
        operator delete(v9, (const struct std::nothrow_t *)0xF8);
      }
    }
  }
}
