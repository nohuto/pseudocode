/*
 * XREFs of ?OnSingletonInit@CLanguageFeaturesOnDemandSingleton@@MEAAJXZ @ 0x18011DA00
 * Callers:
 *     <none>
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005D20 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180008C30 (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800243AC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SubscribeToFeaturesOnDemandChanges@@YAJW4SerializationOption@@P6AJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z3PEAUFeaturesOnDemandWNFSubscription@@@Z @ 0x1801400B0 (-SubscribeToFeaturesOnDemandChanges@@YAJW4SerializationOption@@P6AJU_WNF_STATE_NAME@@KPEAU_WNF_T.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageFeaturesOnDemandSingleton::OnSingletonInit(RTL_SRWLOCK *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  signed int Error; // edi
  RTL_SRWLOCK *v6; // [rsp+60h] [rbp+8h] BYREF

  wil::srwlock::lock_exclusive(this + 21, &v6);
  HIDWORD(this[22].Ptr) = 2;
  if ( LODWORD(this[22].Ptr) == 1
    || (unsigned int)SHQueueUserWorkItem(
                       CLanguageFeaturesOnDemandSingleton::InitializationThreadProc,
                       this,
                       0LL,
                       0LL,
                       0LL,
                       0LL,
                       16)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Error = 0;
    if ( !this[28].Ptr && !this[29].Ptr )
      Error = SubscribeToFeaturesOnDemandChanges(v3, v2, this);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v6);
  return (unsigned int)Error;
}
