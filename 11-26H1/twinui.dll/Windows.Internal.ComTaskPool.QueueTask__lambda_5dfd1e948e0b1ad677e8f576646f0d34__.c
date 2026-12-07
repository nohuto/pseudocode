/*
 * XREFs of ??$QueueTask@V_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@@Z
 * Callers:
 *     ?OnActionLink@CActivationErrorPopup@@QEAAXXZ
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@@ComTaskPool@Internal@Windows@@V_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_5dfd1e948e0b1ad677e8f576646f0d34_>(
        __int64 a1,
        _QWORD *a2)
{
  volatile signed __int32 **v2; // rax
  __int64 v3; // rbx
  volatile signed __int32 *v4; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi
  volatile signed __int32 *v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5dfd1e948e0b1ad677e8f576646f0d34_>,_lambda_5dfd1e948e0b1ad677e8f576646f0d34_>(
         &v8,
         a2);
  v3 = (__int64)*v2;
  *v2 = 0LL;
  v4 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v4);
  }
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId, 0LL, v3, 0LL);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v6;
}
