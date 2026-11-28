/*
 * XREFs of FileExplorerTelemetryCommon::details::QueueDeferredTraceWork__lambda_94d58465ff8166f325ad5a14ed5e623c___ @ 0x1804DB4E8
 * Callers:
 *     FileExplorerTelemetryCommon::DeferrableActivity_FileExplorerTelemetry::SendTo_::DeferEvent__lambda_580bdbd0cd7f3c9f505410ac5900411f___ @ 0x1804DB2B8 (FileExplorerTelemetryCommon--DeferrableActivity_FileExplorerTelemetry--SendTo_--DeferEvent__lamb.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049B20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x18011B810 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_86b94a9f22b21818eb2dac55acfd8094_____lambda_86b94a9f22b21818eb2dac55acfd8094___ @ 0x1804DB438 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_86b94a9f22b21.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileExplorerTelemetryCommon::details::QueueDeferredTraceWork__lambda_94d58465ff8166f325ad5a14ed5e623c___(
        __int64 *a1,
        unsigned int a2)
{
  void *v4; // rax
  __int64 *v5; // rax
  volatile int *v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rcx
  int v9; // edi
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  DWORD LowPart; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+3Ch] [rbp-44h]
  LONG HighPart; // [rsp+44h] [rbp-3Ch]
  __int64 v14; // [rsp+48h] [rbp-38h]
  void *v15; // [rsp+50h] [rbp-30h] BYREF
  int v16; // [rsp+58h] [rbp-28h]
  LARGE_INTEGER PerformanceCount[2]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  *(_OWORD *)&PerformanceCount[0].LowPart = 0LL;
  PerformanceCount[0].LowPart = GetCurrentThreadId();
  QueryPerformanceCounter(&PerformanceCount[1]);
  LowPart = PerformanceCount[0].LowPart;
  v12 = *(LONGLONG *)((char *)&PerformanceCount[0].QuadPart + 4);
  HighPart = PerformanceCount[1].HighPart;
  v14 = *a1;
  v4 = (void *)a1[1];
  a1[1] = 0LL;
  v15 = v4;
  v16 = *((_DWORD *)a1 + 4);
  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_86b94a9f22b21818eb2dac55acfd8094_____lambda_86b94a9f22b21818eb2dac55acfd8094___(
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
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(&v15, 0LL);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2A,
      (int)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorer\\FileExplorerTelemetry\\inc\\FileExplorerDeferredTracing.h",
      (const char *)(unsigned int)v9);
}
