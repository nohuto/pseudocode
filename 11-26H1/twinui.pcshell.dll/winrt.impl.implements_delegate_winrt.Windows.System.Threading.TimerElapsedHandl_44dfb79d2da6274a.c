/*
 * XREFs of winrt::impl::implements_delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_cec98aec6b5aecdcca17e21ff76782a5___::_implements_delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_cec98aec6b5aecdcca17e21ff76782a5___
 * Callers:
 *     winrt::impl::implements_delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_cec98aec6b5aecdcca17e21ff76782a5___::Release
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$module_lock_updater@$00@impl@winrt@@QEAA@XZ
 */

void __fastcall winrt::impl::implements_delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_cec98aec6b5aecdcca17e21ff76782a5___::_implements_delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_cec98aec6b5aecdcca17e21ff76782a5___(
        __int64 a1)
{
  winrt::impl::module_lock_updater<1>::~module_lock_updater<1>(a1 + 40);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)(a1 + 16));
}
