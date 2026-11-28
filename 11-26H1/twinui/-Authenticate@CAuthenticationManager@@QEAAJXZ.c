/*
 * XREFs of ?Authenticate@CAuthenticationManager@@QEAAJXZ @ 0x1801875B8
 * Callers:
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ @ 0x18017C860 (-EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006ABF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1b34dd164eb668ba11ea321e306d9388_____lambda_1b34dd164eb668ba11ea321e306d9388___ @ 0x180186D20 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1b34dd164eb66.c)
 */

__int64 __fastcall CAuthenticationManager::Authenticate(CAuthenticationManager *this)
{
  unsigned int v2; // edi
  volatile signed __int32 **v3; // rax
  __int64 v4; // rbx
  volatile signed __int32 *v5; // rcx
  unsigned int v6; // ebx
  CAuthenticationManager *v8; // [rsp+50h] [rbp+20h] BYREF
  volatile signed __int32 *v9; // [rsp+58h] [rbp+28h] BYREF
  CAuthenticationManager *v10; // [rsp+60h] [rbp+30h] BYREF
  __int64 v11; // [rsp+68h] [rbp+38h] BYREF

  *((_DWORD *)this + 15) = 1;
  v10 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v10);
  v8 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v8);
  v2 = *((_DWORD *)this + 14);
  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1b34dd164eb668ba11ea321e306d9388_____lambda_1b34dd164eb668ba11ea321e306d9388___(
         &v9,
         (volatile signed __int32 *)&v8);
  v4 = (__int64)*v3;
  *v3 = 0LL;
  v5 = v9;
  v11 = v4;
  if ( v9 )
  {
    v9 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v5);
  }
  v6 = SHTaskPoolQueueTask(3LL, 2LL, v2, 0LL, v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
  return v6;
}
