/*
 * XREFs of _lambda_81ba5af4621cc8b50470da6eed93ab58_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_81ba5af4621cc8b50470da6eed93ab58___::Run
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z
 */

void __fastcall lambda_81ba5af4621cc8b50470da6eed93ab58_::operator()(__int64 a1)
{
  IStream *v2; // rcx
  unsigned __int16 **v3; // r8
  RTL_SRWLOCK *v4; // rbx
  struct CImpressionData *v5; // rbx
  IStreamVtbl *lpVtbl; // rdi
  struct IStream v7; // [rsp+20h] [rbp-20h] BYREF
  __int64 v8; // [rsp+28h] [rbp-18h]
  __int64 v9; // [rsp+30h] [rbp-10h]
  struct CImpressionData *v10; // [rsp+60h] [rbp+20h] BYREF
  RTL_SRWLOCK *v11; // [rsp+68h] [rbp+28h] BYREF

  v7.lpVtbl = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  v2 = *(IStream **)(a1 + 8);
  v8 = -1LL;
  v9 = -1LL;
  if ( (int)LoggerHelpers::ResponseStreamToString(v2, &v7, v3) >= 0 )
  {
    v4 = *(RTL_SRWLOCK **)a1;
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
    if ( (int)CConnectedSearchShellService::_GetActiveSRVImpressionData(v4, &v10) >= 0 )
    {
      v5 = v10;
      lpVtbl = v7.lpVtbl;
      wil::AcquireSRWLockExclusive(&v11, (RTL_SRWLOCK *)v10 + 2);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (LPVOID *)v5 + 34,
        (__int64)lpVtbl,
        (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
}
