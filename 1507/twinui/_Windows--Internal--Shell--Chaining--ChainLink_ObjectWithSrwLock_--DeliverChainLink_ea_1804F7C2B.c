/*
 * XREFs of _Windows::Internal::Shell::Chaining::ChainLink_ObjectWithSrwLock_::DeliverChainLinkEventInternal_::_1_::dtor$1 @ 0x1804F7C2B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::Shell::Chaining::ChainLink_ObjectWithSrwLock_::DeliverChainLinkEventInternal_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((PSRWLOCK *)(a2 + 96));
}
