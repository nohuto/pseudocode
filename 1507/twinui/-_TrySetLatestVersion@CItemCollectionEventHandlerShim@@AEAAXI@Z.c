/*
 * XREFs of ?_TrySetLatestVersion@CItemCollectionEventHandlerShim@@AEAAXI@Z @ 0x1802B7CD8
 * Callers:
 *     _lambda_62bc7edd8801f06a63cb190d407499ea_::operator() @ 0x1802B7338 (_lambda_62bc7edd8801f06a63cb190d407499ea_--operator().c)
 *     ?OnCollectionChanged@CItemCollectionEventHandlerShim@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x1802B76E0 (-OnCollectionChanged@CItemCollectionEventHandlerShim@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnGetCountDone@CItemCollectionEventHandlerShim@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x1802B7760 (-OnGetCountDone@CItemCollectionEventHandlerShim@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 *     ?OnItemsAdded@CItemCollectionEventHandlerShim@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1802B78F0 (-OnItemsAdded@CItemCollectionEventHandlerShim@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CItemCollectionEventHandlerShim@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1802B7980 (-OnItemsDeleted@CItemCollectionEventHandlerShim@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnPrepareDone@CItemCollectionEventHandlerShim@@UEAAJIJ@Z @ 0x1802B7A10 (-OnPrepareDone@CItemCollectionEventHandlerShim@@UEAAJIJ@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 */

void __fastcall CItemCollectionEventHandlerShim::_TrySetLatestVersion(RTL_SRWLOCK *this, unsigned int a2)
{
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 9, &v4);
  if ( a2 > HIDWORD(this[10].Ptr) )
    HIDWORD(this[10].Ptr) = a2;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v4);
}
