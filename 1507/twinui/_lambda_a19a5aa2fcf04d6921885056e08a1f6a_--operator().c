/*
 * XREFs of _lambda_a19a5aa2fcf04d6921885056e08a1f6a_::operator() @ 0x1803E2808
 * Callers:
 *     ??$ResultFromException@V_lambda_a19a5aa2fcf04d6921885056e08a1f6a_@@@wil@@YAJ$$QEAV_lambda_a19a5aa2fcf04d6921885056e08a1f6a_@@@Z @ 0x1803E1FB4 (--$ResultFromException@V_lambda_a19a5aa2fcf04d6921885056e08a1f6a_@@@wil@@YAJ$$QEAV_lambda_a19a5a.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ @ 0x18056C410 (-ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_a19a5aa2fcf04d6921885056e08a1f6a_::operator()(_QWORD *a1)
{
  __int64 v1; // rbp
  _QWORD *v2; // rsi
  RTL_SRWLOCK *v3; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(*a1 + 312LL);
  v2 = (_QWORD *)a1[1];
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)(v1 + 160), &v3);
  *(_QWORD *)(v1 + 32) = *v2;
  (*(void (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(v1 + 104) + 16LL))(*(_QWORD *)(v1 + 104), v2);
  SplashScreen::CSplashScreenDCompVisual::ReconcileVisual((SplashScreen::CSplashScreenDCompVisual *)v1);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v3);
}
