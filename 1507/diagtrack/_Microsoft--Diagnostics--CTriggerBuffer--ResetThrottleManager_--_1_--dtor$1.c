/*
 * XREFs of _Microsoft::Diagnostics::CTriggerBuffer::ResetThrottleManager_::_1_::dtor$1 @ 0x1800E51EC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CTriggerBuffer::ResetThrottleManager_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  utl::unique_lock<utl::shared_mutex>::~unique_lock<utl::shared_mutex>(a2 + 56);
}
