/*
 * XREFs of ?_RequestImmersiveWindowIconic@CIconicRepresentationLoader@@AEAAXPEAUHWND__@@AEBUtagSIZE@@@Z @ 0x180229540
 * Callers:
 *     ?OnMessage@CIconicRepresentationLoader@@UEAAJI_K_J@Z @ 0x180228D30 (-OnMessage@CIconicRepresentationLoader@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006ABF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__&___lambda_9c2b2607430c7e9a33ad574bfbea2d3d__&_ @ 0x180228714 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9c2b2607430c7.c)
 */

void __fastcall CIconicRepresentationLoader::_RequestImmersiveWindowIconic(
        CIconicRepresentationLoader *this,
        HWND a2,
        const struct tagSIZE *a3)
{
  DWORD CurrentThreadId; // edi
  volatile signed __int32 **v4; // rax
  __int64 v5; // rbx
  volatile signed __int32 *v6; // rcx
  __int128 v7; // [rsp+30h] [rbp-18h] BYREF
  volatile signed __int32 *v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  v8 = (volatile signed __int32 *)this;
  DWORD2(v7) = a3->cx;
  *(_QWORD *)&v7 = a2;
  CurrentThreadId = GetCurrentThreadId();
  v4 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9c2b2607430c7e9a33ad574bfbea2d3d______lambda_9c2b2607430c7e9a33ad574bfbea2d3d____(
         &v8,
         &v7);
  v5 = (__int64)*v4;
  *v4 = 0LL;
  v6 = v8;
  v9 = v5;
  if ( v8 )
  {
    v8 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v6);
  }
  SHTaskPoolQueueTask(0LL, 2LL, CurrentThreadId, 0LL, v5, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
}
