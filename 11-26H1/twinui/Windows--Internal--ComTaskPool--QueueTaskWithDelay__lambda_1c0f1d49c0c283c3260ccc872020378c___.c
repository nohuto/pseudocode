/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_1c0f1d49c0c283c3260ccc872020378c___ @ 0x1802C5468
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z @ 0x1802C6670 (-_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV-$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006ABF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c0f1d49c0c283c3260ccc872020378c_____lambda_1c0f1d49c0c283c3260ccc872020378c___ @ 0x1802C53D0 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1c0f1d49c0c28.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_1c0f1d49c0c283c3260ccc872020378c___(
        __int64 a1,
        __int64 a2,
        volatile signed __int32 *a3,
        _QWORD *a4)
{
  volatile signed __int32 **v4; // rax
  __int64 v5; // rbx
  volatile signed __int32 *v6; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int v8; // ebx
  __int64 v10[3]; // [rsp+30h] [rbp-18h] BYREF
  volatile signed __int32 *v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = a3;
  v4 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c0f1d49c0c283c3260ccc872020378c_____lambda_1c0f1d49c0c283c3260ccc872020378c___(
         &v11,
         a4);
  v5 = (__int64)*v4;
  *v4 = 0LL;
  v6 = v11;
  v10[0] = v5;
  if ( v11 )
  {
    v11 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v6);
  }
  CurrentThreadId = GetCurrentThreadId();
  v8 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, 15000LL, v5, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
  return v8;
}
