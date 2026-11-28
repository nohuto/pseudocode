/*
 * XREFs of ?revoke_canceller@cancellable_promise@winrt@@QEAAXXZ @ 0x180207F7C
 * Callers:
 *     ??1?$cancellable_awaiter@U?$await_adapter@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@winrt@@QEAA@XZ @ 0x1801FECF8 (--1-$cancellable_awaiter@U-$await_adapter@U-$IAsyncOperation@UIrisService@Iris@Services@WindowsU.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::cancellable_promise::revoke_canceller(winrt::cancellable_promise *this)
{
  __int64 i; // rax

  for ( i = _InterlockedExchange64((volatile __int64 *)this, 0LL);
        i == 1;
        i = _InterlockedExchange64((volatile __int64 *)this, 0LL) )
  {
    _Thrd_yield();
  }
}
