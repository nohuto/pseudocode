/*
 * XREFs of _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c6645da0c52969c293bc56868c86ae79___::Run_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c6645da0c52969c293bc56868c86ae79___::Run_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)(a2 + 48));
}
