/*
 * XREFs of ?OnSingletonDeinit@CLanguageFeaturesOnDemandSingleton@@MEAAXXZ @ 0x18011D920
 * Callers:
 *     <none>
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005D20 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180008C30 (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?Clear@LanguageFeaturesRegistrar@@QEAAXXZ @ 0x18011CFAC (-Clear@LanguageFeaturesRegistrar@@QEAAXXZ.c)
 *     ?UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion@CLanguageFeaturesOnDemandSingleton@@AEAAXXZ @ 0x18011E060 (-UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion@CLanguageFeaturesOnDemandSingleton@@AE.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CLanguageFeaturesOnDemandSingleton::OnSingletonDeinit(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rsi
  int Ptr; // ebx
  RTL_SRWLOCK *v4; // [rsp+40h] [rbp+8h] BYREF

  v2 = this + 21;
  wil::srwlock::lock_exclusive(this + 21, &v4);
  Ptr = (int)this[22].Ptr;
  HIDWORD(this[22].Ptr) = 3;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v4);
  wil::srwlock::lock_exclusive(v2, &v4);
  CLanguageFeaturesOnDemandSingleton::UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion((CLanguageFeaturesOnDemandSingleton *)this);
  HIDWORD(this[22].Ptr) = 0;
  if ( Ptr != 1 )
    LODWORD(this[22].Ptr) = 0;
  LanguageFeaturesRegistrar::Clear((LanguageFeaturesRegistrar *)&this[23]);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v4);
}
