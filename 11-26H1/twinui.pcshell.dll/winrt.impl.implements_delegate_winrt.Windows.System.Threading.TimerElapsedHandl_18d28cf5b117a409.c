/*
 * XREFs of winrt::impl::implements_delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_cec98aec6b5aecdcca17e21ff76782a5___::Release
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?decrement_reference@implements_delegate_base@impl@winrt@@QEAAIXZ
 *     winrt::impl::implements_delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_cec98aec6b5aecdcca17e21ff76782a5___::_implements_delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_cec98aec6b5aecdcca17e21ff76782a5___
 */

__int64 __fastcall winrt::impl::implements_delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_cec98aec6b5aecdcca17e21ff76782a5___::Release(
        volatile signed __int32 *a1)
{
  unsigned int v2; // edi

  v2 = winrt::impl::implements_delegate_base::decrement_reference(a1 + 2);
  if ( !v2 && a1 )
  {
    winrt::impl::implements_delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_cec98aec6b5aecdcca17e21ff76782a5___::_implements_delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_cec98aec6b5aecdcca17e21ff76782a5___((__int64)a1);
    operator delete((void *)a1, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
