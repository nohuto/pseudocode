/*
 * XREFs of ??$QueueDeferredTraceWork@V_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_@@K@Z @ 0x180290120
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1802A2680 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049B20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     ?reset@?$unique_ptr@VSendTo@FileExplorerTelemetry@@U?$default_delete@VSendTo@FileExplorerTelemetry@@@wistd@@@wistd@@QEAAXPEAVSendTo@FileExplorerTelemetry@@@Z @ 0x180290244 (-reset@-$unique_ptr@VSendTo@FileExplorerTelemetry@@U-$default_delete@VSendTo@FileExplorerTelemet.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_@@QEAA@$$QEAV0@@Z @ 0x180331B24 (--0_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_@@QEAA@$$QEAV0@@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_6b0cae195501e3d4c1110e22b13992c8_@@@ComTaskPool@Internal@Windows@@V_lambda_6b0cae195501e3d4c1110e22b13992c8_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_6b0cae195501e3d4c1110e22b13992c8_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_6b0cae195501e3d4c1110e22b13992c8_@@@Z @ 0x1804DB3A0 (--$Make@V-$CTaskWrapper@V_lambda_6b0cae195501e3d4c1110e22b13992c8_@@@ComTaskPool@Internal@Window.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_>(
        __int64 a1,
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
  _BYTE v13[16]; // [rsp+48h] [rbp-28h] BYREF
  LARGE_INTEGER PerformanceCount[2]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  *(_OWORD *)&PerformanceCount[0].LowPart = 0LL;
  PerformanceCount[0].LowPart = GetCurrentThreadId();
  QueryPerformanceCounter(&PerformanceCount[1]);
  LowPart = PerformanceCount[0].LowPart;
  v11 = *(LONGLONG *)((char *)&PerformanceCount[0].QuadPart + 4);
  HighPart = PerformanceCount[1].HighPart;
  _lambda_b2d34ea2af6b6ebec0d83e963ec319fb_::_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_(v13, a1);
  v4 = (__int64 *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6b0cae195501e3d4c1110e22b13992c8_>,_lambda_6b0cae195501e3d4c1110e22b13992c8_>(
                    &v9,
                    &LowPart);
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
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  wistd::unique_ptr<FileExplorerTelemetry::SendTo,wistd::default_delete<FileExplorerTelemetry::SendTo>>::reset(v13, 0LL);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2A,
      (int)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorer\\FileExplorerTelemetry\\inc\\FileExplorerDeferredTracing.h",
      (const char *)(unsigned int)v8);
}
