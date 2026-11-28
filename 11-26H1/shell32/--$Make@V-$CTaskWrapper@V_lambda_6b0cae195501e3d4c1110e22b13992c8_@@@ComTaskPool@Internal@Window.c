/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_6b0cae195501e3d4c1110e22b13992c8_@@@ComTaskPool@Internal@Windows@@V_lambda_6b0cae195501e3d4c1110e22b13992c8_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_6b0cae195501e3d4c1110e22b13992c8_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_6b0cae195501e3d4c1110e22b13992c8_@@@Z @ 0x1804DB3A0
 * Callers:
 *     ??$QueueDeferredTraceWork@V_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_@@K@Z @ 0x180290120 (--$QueueDeferredTraceWork@V_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_@@@details@FileExplorerTelem.c)
 * Callees:
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004901C (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049B20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180174118 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0_lambda_6b0cae195501e3d4c1110e22b13992c8_@@QEAA@$$QEAV0@@Z @ 0x180331B64 (--0_lambda_6b0cae195501e3d4c1110e22b13992c8_@@QEAA@$$QEAV0@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6b0cae195501e3d4c1110e22b13992c8_>,_lambda_6b0cae195501e3d4c1110e22b13992c8_>(
        __int64 *a1,
        __int64 a2)
{
  _QWORD *v4; // rax
  _OWORD *v5; // rbx
  volatile int *v6; // rdx
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    _lambda_6b0cae195501e3d4c1110e22b13992c8_::_lambda_6b0cae195501e3d4c1110e22b13992c8_(v5 + 1, a2);
    *(_QWORD *)v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6b0cae195501e3d4c1110e22b13992c8_>::`vftable';
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
        *a1,
        v6);
    *a1 = (__int64)v5;
    v8 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v8);
  return a1;
}
