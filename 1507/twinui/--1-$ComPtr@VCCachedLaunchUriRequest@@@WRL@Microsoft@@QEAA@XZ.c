/*
 * XREFs of ??1?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E29C8
 * Callers:
 *     __lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_::operator()_::_1_::dtor$1 @ 0x18016682A (__lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_--operator()_--_1_--dtor$1.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CCachedLaunchUriRequest_CCachedLaunchUriRequest_Windows::Foundation::IUriRuntimeClass_____ptr64_&___ptr64_HSTRING_______ptr64_PendingLaunchConfiguration_&___ptr64_CAutoHandle_void_____ptr64__Windows::System::ILauncherOptions_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1801E1564 (_Microsoft--WRL--Details--MakeAndInitialize_CCachedLaunchUriRequest_CCachedLaunchUriRequest_Wind.c)
 *     _CBrokeredLauncher::LaunchFromCachedUriLaunchRequest_::_1_::dtor$0 @ 0x1801E5F8D (_CBrokeredLauncher--LaunchFromCachedUriLaunchRequest_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::~ComPtr<CCachedLaunchUriRequest>(__int64 a1)
{
  return Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(a1);
}
