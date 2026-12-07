/*
 * XREFs of ??$QueueDeferredTraceWork@V_lambda_402375ecfdd779361b1a4a2200df083a_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_402375ecfdd779361b1a4a2200df083a_@@K@Z
 * Callers:
 *     ??$TraceDeferred@V_lambda_402375ecfdd779361b1a4a2200df083a_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_402375ecfdd779361b1a4a2200df083a_@@@Z
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_2f0da50abf505fe0a53dfec88ae9a772_@@@ComTaskPool@Internal@Windows@@V_lambda_2f0da50abf505fe0a53dfec88ae9a772_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_2f0da50abf505fe0a53dfec88ae9a772_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_2f0da50abf505fe0a53dfec88ae9a772_@@@Z
 *     ??0NavPaneResultTraceContext@?4??NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@2@W4ShowAllFoldersState@2@W4ShowLibrariesState@2@W4ExpandToOpenFolderState@2@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z@QEAA@$$QEAU0?4??12@QEBAX01234J5@Z@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_402375ecfdd779361b1a4a2200df083a_>(
        __int64 *a1,
        unsigned int a2)
{
  __int64 v4; // r8
  __int64 *v5; // rax
  volatile int *v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rcx
  int v9; // edi
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  DWORD LowPart; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+3Ch] [rbp-44h]
  LONG HighPart; // [rsp+44h] [rbp-3Ch]
  void *v14[4]; // [rsp+48h] [rbp-38h] BYREF
  LARGE_INTEGER PerformanceCount[2]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  *(_OWORD *)&PerformanceCount[0].LowPart = 0LL;
  PerformanceCount[0].LowPart = GetCurrentThreadId();
  QueryPerformanceCounter(&PerformanceCount[1]);
  LowPart = PerformanceCount[0].LowPart;
  v12 = *(LONGLONG *)((char *)&PerformanceCount[0].QuadPart + 4);
  HighPart = PerformanceCount[1].HighPart;
  `FileExplorerTelemetry::NavPaneResult_'::`5'::NavPaneResultTraceContext::NavPaneResultTraceContext(v14, a1, v4);
  v5 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2f0da50abf505fe0a53dfec88ae9a772_>,_lambda_2f0da50abf505fe0a53dfec88ae9a772_>(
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
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(v14, 0LL);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      42LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorer\\FileExplorerTelemetry\\inc\\FileExplorerDeferredTracing.h",
      (const char *)(unsigned int)v9);
  }
}
