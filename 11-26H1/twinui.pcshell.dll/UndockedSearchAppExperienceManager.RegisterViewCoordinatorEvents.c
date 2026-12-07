/*
 * XREFs of ?RegisterViewCoordinatorEvents@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 * Callees:
 *     ??$AsWeak@VUndockedSearchAppExperienceManager@@@WRL@Microsoft@@YAJPEAVUndockedSearchAppExperienceManager@@PEAVWeakRef@01@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?HasRegisterViewCoordinatorEvents@UndockedSearchAppExperienceManager@@AEAA_NXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_acf186ad20b2c0900fc5a978563c518a___
 */

// Hidden C++ exception states: #wind=2
void __fastcall UndockedSearchAppExperienceManager::RegisterViewCoordinatorEvents(
        UndockedSearchAppExperienceManager *this)
{
  __int64 *v2; // rax
  signed int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  signed int v6; // ebx
  __int64 v7; // [rsp+20h] [rbp-20h] BYREF
  __int128 v8; // [rsp+28h] [rbp-18h]
  __int64 *v9; // [rsp+58h] [rbp+18h] BYREF
  __int64 v10; // [rsp+60h] [rbp+20h] BYREF

  if ( !UndockedSearchAppExperienceManager::HasRegisterViewCoordinatorEvents((RTL_SRWLOCK *)this) )
  {
    v10 = 0LL;
    LODWORD(v7) = 0;
    v8 = 0LL;
    v9 = &v10;
    v2 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v9);
    v3 = Microsoft::WRL::AsWeak<UndockedSearchAppExperienceManager>((__int64)this, v2);
    winrt::check_hresult((signed int *)&v9, v3, (unsigned int *)&v7);
    v5 = v10;
    v7 = v10;
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    }
    *(_QWORD *)&v8 = this;
    v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_acf186ad20b2c0900fc5a978563c518a___(
           v5,
           v4,
           *((_DWORD *)this + 42),
           (volatile signed __int32 *)&v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    LODWORD(v7) = 0;
    v8 = 0LL;
    winrt::check_hresult((signed int *)&v9, v6, (unsigned int *)&v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
}
