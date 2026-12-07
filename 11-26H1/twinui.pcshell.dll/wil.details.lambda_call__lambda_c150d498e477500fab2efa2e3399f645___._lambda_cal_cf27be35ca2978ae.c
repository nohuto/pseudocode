/*
 * XREFs of wil::details::lambda_call__lambda_c150d498e477500fab2efa2e3399f645___::_lambda_call__lambda_c150d498e477500fab2efa2e3399f645___
 * Callers:
 *     __lambda_f5c7a19be5cc201203fc8ae0f408e847_::operator()_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::UseMrtShim_WASDK$_ResumeCoro$1_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::XamlApplication_WASDK::LoadMetadata_::_1_::dtor$3
 * Callees:
 *     ?Instance@WinUICohabitationFunctions@@SAPEAV1@XZ
 *     ?WinAppSDKCohabitation_UnregisterWASDKThreadWrapper@WinUICohabitationFunctions@@QEBAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_c150d498e477500fab2efa2e3399f645___::_lambda_call__lambda_c150d498e477500fab2efa2e3399f645___(
        __int64 a1)
{
  HMODULE *v1; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    v1 = (HMODULE *)WinUICohabitationFunctions::Instance();
    WinUICohabitationFunctions::WinAppSDKCohabitation_UnregisterWASDKThreadWrapper(v1);
  }
}
