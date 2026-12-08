/*
 * XREFs of _lambda_4edb015cfe9b61f9f6a23a5771f981be_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_4edb015cfe9b61f9f6a23a5771f981be___::Run
 * Callees:
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_bf3a05332e284c078092dab55d26056a_::_lambda_bf3a05332e284c078092dab55d26056a_
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(Windows::Foundation::IAsyncOperation_bool____enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_bool___lambda_b87bffec138a6adcdc30da192408acc3___1_Windows::Foundation::IAsyncOperation_bool____enum_ABI::Windows::Foundation::AsyncStatus___lambda_b87bffec138a6adcdc30da192408acc3___
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall lambda_4edb015cfe9b61f9f6a23a5771f981be_::operator()(__int64 a1)
{
  IAgileReference *v2; // rbx
  IUnknown *v3; // rdi
  HRESULT AgileReference; // edi
  __int64 v5; // rsi
  void (__fastcall *v7)(__int64, __int64 *); // rdi
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 *v10; // rax
  volatile int *v11; // rdx
  __int64 v12; // rbx
  IAgileReference *v13; // rcx
  int v14; // eax
  const char *v15; // r9
  __int64 result; // rax
  int v17; // [rsp+20h] [rbp-48h]
  int v18[2]; // [rsp+20h] [rbp-48h]
  __int64 v19; // [rsp+28h] [rbp-40h] BYREF
  __int64 v20[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  IAgileReference *ppAgileReference; // [rsp+70h] [rbp+8h] BYREF
  __int64 v23; // [rsp+78h] [rbp+10h] BYREF
  IAgileReference *v24; // [rsp+80h] [rbp+18h] BYREF
  RTL_SRWLOCK *v25; // [rsp+88h] [rbp+20h] BYREF

  try
  {
    v2 = 0LL;
    v24 = 0LL;
    v3 = **(IUnknown ***)a1;
    if ( v3 )
    {
      ppAgileReference = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_6723b702_a620_59ad_be1b_dbb8d6f48dd4,
                         v3,
                         &ppAgileReference);
      v2 = ppAgileReference;
      ppAgileReference = 0LL;
      v25 = 0LL;
      v24 = v2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
      if ( AgileReference < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          903LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
          (const char *)(unsigned int)AgileReference,
          v17);
      }
    }
    v23 = 0LL;
    (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 280LL) + 208LL))(
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 280LL),
      &v25);
    v5 = *(_QWORD *)(a1 + 8);
    if ( !*(_QWORD *)(v5 + 112) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        909LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
        (const char *)0x8007139FLL,
        v17);
    }
    if ( *(_BYTE *)(v5 + 184) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        912LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
        (const char *)0x8000000ALL,
        v17);
    }
    if ( *(_DWORD *)(v5 + 464) != 4 || *(_DWORD *)(v5 + 468) != 4 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        921LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
        (const char *)0x8007139FLL,
        v17);
    }
    v7 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 232LL);
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v23);
    v7(v5, &v23);
    *(_BYTE *)(*(_QWORD *)(a1 + 8) + 184LL) = 1;
    v8 = *(_QWORD *)(a1 + 8);
    v24 = 0LL;
    ppAgileReference = *(IAgileReference **)(v8 + 192);
    *(_QWORD *)(v8 + 192) = v2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v25);
    wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
      &v25,
      *(struct IInspectable **)(a1 + 8));
    v9 = lambda_bf3a05332e284c078092dab55d26056a_::_lambda_bf3a05332e284c078092dab55d26056a_(
           (HSTRING_HEADER *)&v19,
           *(_QWORD *)(a1 + 8),
           (__int64 *)&v25);
    v10 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::___Windows::Foundation::IAsyncOperation_bool____enum_ABI::Windows::Foundation::AsyncStatus__::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_bool___lambda_b87bffec138a6adcdc30da192408acc3___1_Windows::Foundation::IAsyncOperation_bool____enum_ABI::Windows::Foundation::AsyncStatus___lambda_b87bffec138a6adcdc30da192408acc3___(
            (__int64 *)&ppAgileReference,
            v9);
    v12 = *v10;
    *(_QWORD *)v18 = *v10;
    *v10 = 0LL;
    v13 = ppAgileReference;
    if ( ppAgileReference )
    {
      ppAgileReference = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewChangeListener>::Release(
        (__int64)v13,
        v11);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v20);
    v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 48LL))(v23, v12);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        950LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
        (const char *)(unsigned int)v14,
        v18[0]);
    }
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v25);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v23);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)&v24);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(ppAgileReference) = wil::details::in1diag3::Return_CaughtException(
                                  retaddr,
                                  (void *)0x3B8,
                                  (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
                                  v15);
    return (unsigned int)ppAgileReference;
  }
  return result;
}
