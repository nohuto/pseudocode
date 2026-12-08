/*
 * XREFs of ?MarkTemplateContentValid@CTemplateDownloader@@QEAAJPEBG@Z
 * Callers:
 *     ?MarkTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBG@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_98070c4c6e7b2b0a42ce62111e57f676_____lambda_98070c4c6e7b2b0a42ce62111e57f676___
 */

__int64 __fastcall CTemplateDownloader::MarkTemplateContentValid(RTL_SRWLOCK *this, const unsigned __int16 *a2)
{
  const unsigned __int16 *v4; // r8
  int v5; // ebx
  volatile signed __int32 **v6; // rax
  __int64 v7; // rbx
  volatile signed __int32 *v8; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-38h]
  __int64 v13; // [rsp+40h] [rbp-30h]
  char v14; // [rsp+48h] [rbp-28h]
  __int64 v15[3]; // [rsp+50h] [rbp-20h] BYREF
  char v16; // [rsp+68h] [rbp-8h]
  RTL_SRWLOCK *v17; // [rsp+80h] [rbp+10h] BYREF
  __int64 v18; // [rsp+90h] [rbp+20h] BYREF

  wil::AcquireSRWLockExclusive(&v17, this + 21);
  v5 = TemplateDownloadHelpers::AddTemplateToArray((TemplateDownloadHelpers *)&this[30], a2, v4);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
  if ( v5 >= 0 )
  {
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0;
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (LPVOID *)&v11,
           (__int64)a2,
           (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
    if ( v5 >= 0 )
    {
      v15[1] = v12;
      v15[2] = v13;
      v15[0] = v11;
      v11 = 0LL;
      v13 = 0LL;
      v12 = 0LL;
      v16 = 0;
      v14 = 1;
      v6 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_98070c4c6e7b2b0a42ce62111e57f676_____lambda_98070c4c6e7b2b0a42ce62111e57f676___(
             (volatile signed __int32 **)&v17,
             v15);
      v7 = (__int64)*v6;
      *v6 = 0LL;
      v8 = (volatile signed __int32 *)v17;
      v18 = v7;
      if ( v17 )
      {
        v17 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v8);
      }
      CurrentThreadId = GetCurrentThreadId();
      v5 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, 0LL, v7, 0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  }
  return (unsigned int)v5;
}
