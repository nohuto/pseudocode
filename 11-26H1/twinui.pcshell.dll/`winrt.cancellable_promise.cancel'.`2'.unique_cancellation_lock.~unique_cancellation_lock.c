/*
 * XREFs of ??1unique_cancellation_lock@?1??cancel@cancellable_promise@winrt@@QEAAXXZ@QEAA@XZ
 * Callers:
 *     _winrt::cancellable_promise::cancel_::_1_::dtor$0
 * Callees:
 *     ?store@?$_Atomic_storage@P6AXPEAX@Z$07@std@@QEAAXQ6AXPEAX@ZW4memory_order@2@@Z
 */

void __fastcall `winrt::cancellable_promise::cancel'::`2'::unique_cancellation_lock::~unique_cancellation_lock(
        _QWORD **a1)
{
  std::_Atomic_storage<void (*)(void *),8>::store(*a1, 0LL);
}
