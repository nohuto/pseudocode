/*
 * XREFs of ?Release@?$implements_delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_9fec01534af9ff4a148394775f408578_@@@impl@winrt@@UEAAIXZ @ 0x180501FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?decrement_reference@implements_delegate_base@impl@winrt@@QEAAIXZ @ 0x180211F1C (-decrement_reference@implements_delegate_base@impl@winrt@@QEAAIXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$implements_delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_9fec01534af9ff4a148394775f408578_@@@impl@winrt@@QEAA@XZ @ 0x1804FEDD8 (--1-$implements_delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_9fec01534af9ff4a.c)
 */

__int64 __fastcall winrt::impl::implements_delegate<winrt::Windows::System::DispatcherQueueHandler,_lambda_9fec01534af9ff4a148394775f408578_>::Release(
        volatile signed __int32 *a1)
{
  unsigned int v2; // edi

  v2 = winrt::impl::implements_delegate_base::decrement_reference(a1 + 2);
  if ( !v2 && a1 )
  {
    winrt::impl::implements_delegate<winrt::Windows::System::DispatcherQueueHandler,_lambda_9fec01534af9ff4a148394775f408578_>::~implements_delegate<winrt::Windows::System::DispatcherQueueHandler,_lambda_9fec01534af9ff4a148394775f408578_>((__int64)a1);
    operator delete((void *)a1, (const struct std::nothrow_t *)0x48);
  }
  return v2;
}
