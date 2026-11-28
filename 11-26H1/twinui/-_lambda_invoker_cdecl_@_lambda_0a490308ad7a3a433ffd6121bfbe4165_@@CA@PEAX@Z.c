/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_0a490308ad7a3a433ffd6121bfbe4165_@@CA@PEAX@Z @ 0x1803218C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801FEC24 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_enum_winrt::Windows::Web::Http::HttpStatusCode__1_::cancel_asynchronously$_ResumeCoro$1 @ 0x18032F860 (winrt--impl--await_adapter_winrt--Windows--Foundation--IAsyncOperation_enum_winrt--Windows--Web-.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall _lambda_0a490308ad7a3a433ffd6121bfbe4165_::_lambda_invoker_cdecl_(_QWORD **a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rcx
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v4; // [rsp+48h] [rbp+10h]
  _QWORD *v5; // [rsp+50h] [rbp+18h]

  v3 = *a1[1];
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v3);
  v4 = &v3;
  v1 = operator new(0x20uLL);
  v5 = v1;
  v2 = v3;
  v3 = 0LL;
  v1[3] = v2;
  *v1 = winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_enum_winrt::Windows::Web::Http::HttpStatusCode__1_::cancel_asynchronously__ResumeCoro_1;
  *((_DWORD *)v1 + 2) = 65538;
  *((_BYTE *)v1 + 16) = 0;
  winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_enum_winrt::Windows::Web::Http::HttpStatusCode__1_::cancel_asynchronously__ResumeCoro_1(v1);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v3);
}
