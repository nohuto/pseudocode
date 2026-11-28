/*
 * XREFs of _lambda_5f2e1eef7a40eb0ed19f9db4f76df212_::operator() @ 0x1801C5BCC
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_IInspectable___::_)(Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_5f2e1eef7a40eb0ed19f9db4f76df212___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x1801C6E20 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_1801C6E20.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_1e9c5a6bd2abe7350e189927b7debfec_::operator() @ 0x1801C5A7C (_lambda_1e9c5a6bd2abe7350e189927b7debfec_--operator().c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_5f2e1eef7a40eb0ed19f9db4f76df212_::operator()(__int64 a1, __int64 *a2, int a3)
{
  __int64 v5; // rdi
  int v6; // ebx
  unsigned int v7; // ebx
  __int64 v9; // [rsp+40h] [rbp+20h] BYREF
  int v10; // [rsp+50h] [rbp+30h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp+38h] BYREF

  v11 = 0LL;
  v5 = *a2;
  if ( a3 == 1 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(v5 + 64))(
           a2,
           &v11);
  }
  else
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
    v6 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))v5)(
           a2,
           &GUID_00000036_0000_0000_c000_000000000046,
           &v9);
    if ( v6 >= 0 )
    {
      v10 = -2147418113;
      v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 64LL))(v9, &v10);
      if ( v6 >= 0 )
        v6 = v10;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  }
  v7 = lambda_1e9c5a6bd2abe7350e189927b7debfec_::operator()(a1, v6, v11);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  return v7;
}
