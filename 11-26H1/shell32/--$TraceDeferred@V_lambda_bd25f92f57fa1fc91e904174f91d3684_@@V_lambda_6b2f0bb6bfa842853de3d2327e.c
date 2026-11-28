/*
 * XREFs of ??$TraceDeferred@V_lambda_bd25f92f57fa1fc91e904174f91d3684_@@V_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_bd25f92f57fa1fc91e904174f91d3684_@@$$QEAV_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@Z @ 0x1802A6D0C
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@2@H@Z @ 0x1802A6BBC (-ActionSourceWithShellItemAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049B20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z @ 0x180067278 (--0-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61127915@@@details@wil@@QEAA_NXZ @ 0x180216634 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61127915@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_@@@ComTaskPool@Internal@Windows@@V_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_@@@Z @ 0x1803307C8 (--$Make@V-$CTaskWrapper@V_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_@@@ComTaskPool@Internal@Window.c)
 *     ??$TraceDeferredWithSyncCapture@V_lambda_bd25f92f57fa1fc91e904174f91d3684_@@V_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_bd25f92f57fa1fc91e904174f91d3684_@@$$QEAV_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@Z @ 0x180331104 (--$TraceDeferredWithSyncCapture@V_lambda_bd25f92f57fa1fc91e904174f91d3684_@@V_lambda_6b2f0bb6bfa.c)
 *     ??1ActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEAA@XZ @ 0x180331F48 (--1ActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEAA@XZ.c)
 *     ??R_lambda_bd25f92f57fa1fc91e904174f91d3684_@@QEBA@XZ @ 0x180332BA4 (--R_lambda_bd25f92f57fa1fc91e904174f91d3684_@@QEBA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v9; // rbx
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  DWORD LowPart; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+3Ch] [rbp-44h]
  LONG HighPart; // [rsp+44h] [rbp-3Ch]
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v14; // [rsp+48h] [rbp-38h] BYREF
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v15; // [rsp+58h] [rbp-28h] BYREF
  LARGE_INTEGER PerformanceCount[2]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61127915>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61127915>::GetImpl'::`2'::impl) )
  {
    FileExplorerTelemetryCommon::TraceDeferredWithSyncCapture<_lambda_bd25f92f57fa1fc91e904174f91d3684_,_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_>(a1);
  }
  else
  {
    *(_OWORD *)&PerformanceCount[0].LowPart = 0LL;
    PerformanceCount[0].LowPart = GetCurrentThreadId();
    QueryPerformanceCounter(&PerformanceCount[1]);
    _lambda_bd25f92f57fa1fc91e904174f91d3684_::operator()(a1, &v15);
    if ( v15 )
    {
      LowPart = PerformanceCount[0].LowPart;
      v12 = *(LONGLONG *)((char *)&PerformanceCount[0].QuadPart + 4);
      HighPart = PerformanceCount[1].HighPart;
      wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
        (__int64)&v14,
        (__int64 *)&v15);
      v2 = PerformanceCount[0].LowPart;
      v3 = (__int64 *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_>,_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_>(
                        &v10,
                        &LowPart);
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
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      v8 = v14;
      if ( v14 )
      {
        FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext::~ActionSourceContext(v14);
        operator delete(v8, (const struct std::nothrow_t *)0xF8);
      }
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4C,
          (int)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorer\\FileExplorerTelemetry\\inc\\FileExplorerActionSourceTelemetry.h",
          (const char *)(unsigned int)v7);
      v9 = v15;
      v15 = 0LL;
      if ( v9 )
      {
        FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext::~ActionSourceContext(v9);
        operator delete(v9, (const struct std::nothrow_t *)0xF8);
      }
    }
  }
}
