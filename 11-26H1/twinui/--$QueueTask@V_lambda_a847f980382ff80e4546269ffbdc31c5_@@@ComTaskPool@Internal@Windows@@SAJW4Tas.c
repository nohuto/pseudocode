/*
 * XREFs of ??$QueueTask@V_lambda_a847f980382ff80e4546269ffbdc31c5_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_a847f980382ff80e4546269ffbdc31c5_@@@Z @ 0x18027223C
 * Callers:
 *     ?CancelPendingComTaskPoolTasks@@YAXK_N@Z @ 0x1800F753C (-CancelPendingComTaskPoolTasks@@YAXK_N@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006ABF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_a847f980382ff80e4546269ffbdc31c5_@@@ComTaskPool@Internal@Windows@@V_lambda_a847f980382ff80e4546269ffbdc31c5_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_a847f980382ff80e4546269ffbdc31c5_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_a847f980382ff80e4546269ffbdc31c5_@@@Z @ 0x180271FA8 (--$Make@V-$CTaskWrapper@V_lambda_a847f980382ff80e4546269ffbdc31c5_@@@ComTaskPool@Internal@Window.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_a847f980382ff80e4546269ffbdc31c5_>(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4)
{
  volatile signed __int32 **v6; // rax
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rcx
  unsigned int v9; // edi
  volatile signed __int32 *v11; // [rsp+30h] [rbp-18h] BYREF

  v6 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a847f980382ff80e4546269ffbdc31c5_>,_lambda_a847f980382ff80e4546269ffbdc31c5_>(
         &v11,
         a4);
  v7 = *v6;
  *v6 = 0LL;
  v8 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v8);
  }
  v9 = SHTaskPoolQueueTask(3LL, a2, a3, 0LL, v7, 0LL);
  if ( v7 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
  return v9;
}
