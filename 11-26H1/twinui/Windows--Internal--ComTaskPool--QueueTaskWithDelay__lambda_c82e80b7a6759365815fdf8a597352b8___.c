/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_c82e80b7a6759365815fdf8a597352b8___ @ 0x1803688F0
 * Callers:
 *     ?Start@OneShotTimer@@UEAAJKPEAUITimerCallback@@@Z @ 0x180369280 (-Start@OneShotTimer@@UEAAJKPEAUITimerCallback@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006ABF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c82e80b7a6759365815fdf8a597352b8_____lambda_c82e80b7a6759365815fdf8a597352b8___ @ 0x1803686D8 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c82e80b7a6759.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_c82e80b7a6759365815fdf8a597352b8___(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        volatile signed __int32 *a4)
{
  volatile signed __int32 **v6; // rax
  __int64 v7; // rbx
  volatile signed __int32 *v8; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int v10; // ebx
  volatile signed __int32 *v12; // [rsp+30h] [rbp-18h] BYREF
  __int64 v13; // [rsp+38h] [rbp-10h] BYREF

  v6 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c82e80b7a6759365815fdf8a597352b8_____lambda_c82e80b7a6759365815fdf8a597352b8___(
         &v12,
         a4);
  v7 = (__int64)*v6;
  *v6 = 0LL;
  v8 = v12;
  v13 = v7;
  if ( v12 )
  {
    v12 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v8);
  }
  CurrentThreadId = GetCurrentThreadId();
  v10 = SHTaskPoolQueueTask(2LL, 0LL, CurrentThreadId, a2, v7, a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v10;
}
