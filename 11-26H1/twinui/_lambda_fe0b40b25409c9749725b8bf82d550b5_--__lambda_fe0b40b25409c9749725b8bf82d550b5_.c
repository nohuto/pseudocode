/*
 * XREFs of _lambda_fe0b40b25409c9749725b8bf82d550b5_::__lambda_fe0b40b25409c9749725b8bf82d550b5_ @ 0x1801046E8
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_452dcd6718c33bdb8179e718a510d58c___ @ 0x18016C1C4 (CShellChromeControls--_RunAsyncTask__lambda_452dcd6718c33bdb8179e718a510d58c___.c)
 *     CShellChromeControls::_RunAsyncTask__lambda_5870eaec4f807e6f2b64cc3299863a7a___ @ 0x18016C3A0 (CShellChromeControls--_RunAsyncTask__lambda_5870eaec4f807e6f2b64cc3299863a7a___.c)
 *     CShellChromeControls::_RunAsyncTask__lambda_a5ea79781568278f4db0f927a9c61367___ @ 0x18016C57C (CShellChromeControls--_RunAsyncTask__lambda_a5ea79781568278f4db0f927a9c61367___.c)
 *     CShellChromeControls::_RunAsyncTask__lambda_b5fd61c75d407ddf5b62b00d29405087___ @ 0x18016C758 (CShellChromeControls--_RunAsyncTask__lambda_b5fd61c75d407ddf5b62b00d29405087___.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fe0b40b25409c9749725b8bf82d550b5___::_CTaskWrapper__lambda_fe0b40b25409c9749725b8bf82d550b5___ @ 0x18016C9D4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fe0b40b25409c9749725b8bf82d550b5___--_CTask.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_fe0b40b25409c9749725b8bf82d550b5_::__lambda_fe0b40b25409c9749725b8bf82d550b5_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(a1 + 24));
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 16));
}
