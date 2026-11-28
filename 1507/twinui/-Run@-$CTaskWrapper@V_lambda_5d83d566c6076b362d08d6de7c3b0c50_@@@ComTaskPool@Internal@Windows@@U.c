/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_5d83d566c6076b362d08d6de7c3b0c50_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18050B520
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     _lambda_e205b9cd70b22026f9aaca66a4802dcb_::operator() @ 0x18050ACD4 (_lambda_e205b9cd70b22026f9aaca66a4802dcb_--operator().c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5d83d566c6076b362d08d6de7c3b0c50_>::Run(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)(*(_QWORD *)(a1 + 16) + 88LL), &v2);
  lambda_e205b9cd70b22026f9aaca66a4802dcb_::operator()((unsigned int *)(a1 + 24));
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v2);
}
