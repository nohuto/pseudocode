/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_98b45ec2520cbb99b68dfc7875719ccf_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18050B5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x18050BE64 (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_98b45ec2520cbb99b68dfc7875719ccf_>::Run(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)(*(_QWORD *)(a1 + 16) + 88LL), &v2);
  CPrivacyUIController::_OnCameraStateChangeWithLock(
    *(CPrivacyUIController **)(a1 + 16),
    *(struct _WNF_KSCAMERA_STREAMSTATE_INFO **)(a1 + 24),
    *(_DWORD *)(a1 + 32));
  CoTaskMemFree(*(LPVOID *)(a1 + 24));
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v2);
}
