/*
 * XREFs of ?RequestSearchAppToHide@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     ?Hide@UndockedSearchAppExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$AsWeak@VUndockedSearchAppExperienceManager@@@WRL@Microsoft@@YAJPEAVUndockedSearchAppExperienceManager@@PEAVWeakRef@01@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3d7f092660705a004db02058f67f3bd2_____lambda_3d7f092660705a004db02058f67f3bd2___
 */

// Hidden C++ exception states: #wind=2
void __fastcall UndockedSearchAppExperienceManager::RequestSearchAppToHide(UndockedSearchAppExperienceManager *this)
{
  __int64 *v2; // rax
  signed int v3; // eax
  unsigned int v4; // edi
  volatile signed __int32 **v5; // rax
  __int64 v6; // rbx
  volatile signed __int32 *v7; // rcx
  signed int v8; // edi
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  __int128 v10; // [rsp+38h] [rbp-18h]
  volatile signed __int32 *v11; // [rsp+60h] [rbp+10h] BYREF
  __int64 v12; // [rsp+68h] [rbp+18h] BYREF

  v12 = 0LL;
  LODWORD(v9) = 0;
  v10 = 0LL;
  v11 = (volatile signed __int32 *)&v12;
  v2 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v11);
  v3 = Microsoft::WRL::AsWeak<UndockedSearchAppExperienceManager>((__int64)this, v2);
  winrt::check_hresult((signed int *)&v11, v3, (unsigned int *)&v9);
  v9 = v12;
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
  }
  *(_QWORD *)&v10 = this;
  v4 = *((_DWORD *)this + 42);
  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3d7f092660705a004db02058f67f3bd2_____lambda_3d7f092660705a004db02058f67f3bd2___(
         &v11,
         (volatile signed __int32 *)&v9);
  v6 = (__int64)*v5;
  *v5 = 0LL;
  v7 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v7);
  }
  v8 = SHTaskPoolQueueTask(0LL, 2LL, v4, 0LL, v6, 0LL);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  LODWORD(v9) = 0;
  v10 = 0LL;
  winrt::check_hresult((signed int *)&v11, v8, (unsigned int *)&v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
}
