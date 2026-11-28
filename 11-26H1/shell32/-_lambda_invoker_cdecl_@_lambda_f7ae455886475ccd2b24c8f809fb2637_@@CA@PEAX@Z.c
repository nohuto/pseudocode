/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_f7ae455886475ccd2b24c8f809fb2637_@@CA@PEAX@Z @ 0x180491180
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800F1758 (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::Collections::IVectorView_winrt::Windows::Security::Credentials::WebAccount____1_::cancel_asynchronously$_ResumeCoro$1 @ 0x180497820 (winrt--impl--await_adapter_winrt--Windows--Foundation--IAsyncOperation_winrt--Windows--Foundatio.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall _lambda_f7ae455886475ccd2b24c8f809fb2637_::_lambda_invoker_cdecl_(_QWORD **a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rcx
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v4; // [rsp+48h] [rbp+10h]
  _QWORD *v5; // [rsp+50h] [rbp+18h]

  v3 = *a1[1];
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(&v3);
  v4 = &v3;
  v1 = operator new(0x20uLL);
  v5 = v1;
  v2 = v3;
  v3 = 0LL;
  v1[3] = v2;
  *v1 = winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::Collections::IVectorView_winrt::Windows::Security::Credentials::WebAccount____1_::cancel_asynchronously__ResumeCoro_1;
  *((_DWORD *)v1 + 2) = 65538;
  *((_BYTE *)v1 + 16) = 0;
  winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::Collections::IVectorView_winrt::Windows::Security::Credentials::WebAccount____1_::cancel_asynchronously__ResumeCoro_1(v1);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v3);
}
