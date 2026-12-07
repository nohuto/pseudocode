/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_0a490308ad7a3a433ffd6121bfbe4165_@@CA@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_enum_winrt::Windows::Web::Http::HttpStatusCode__1_::cancel_asynchronously$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=3
void __fastcall _lambda_0a490308ad7a3a433ffd6121bfbe4165_::_lambda_invoker_cdecl_(_QWORD **a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rcx
  __int64 v3; // rdx
  void *v4; // r8
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v6; // [rsp+48h] [rbp+10h]
  _QWORD *v7; // [rsp+50h] [rbp+18h]

  v5 = *a1[1];
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v5);
  v6 = &v5;
  v1 = operator new(32LL);
  v7 = v1;
  v2 = v5;
  v5 = 0LL;
  v1[3] = v2;
  *v1 = winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_enum_winrt::Windows::Web::Http::HttpStatusCode__1_::cancel_asynchronously__ResumeCoro_1;
  *((_DWORD *)v1 + 2) = 65538;
  *((_BYTE *)v1 + 16) = 0;
  winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_enum_winrt::Windows::Web::Http::HttpStatusCode__1_::cancel_asynchronously__ResumeCoro_1(
    (__int64)v1,
    v3,
    v4);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v5);
}
