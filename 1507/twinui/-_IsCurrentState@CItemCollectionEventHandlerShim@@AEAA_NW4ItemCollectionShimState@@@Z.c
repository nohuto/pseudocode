/*
 * XREFs of ?_IsCurrentState@CItemCollectionEventHandlerShim@@AEAA_NW4ItemCollectionShimState@@@Z @ 0x1802B7BB8
 * Callers:
 *     _lambda_62bc7edd8801f06a63cb190d407499ea_::operator() @ 0x1802B7338 (_lambda_62bc7edd8801f06a63cb190d407499ea_--operator().c)
 *     ?OnCancelled@CItemCollectionEventHandlerShim@@UEAAJXZ @ 0x1802B7690 (-OnCancelled@CItemCollectionEventHandlerShim@@UEAAJXZ.c)
 *     ?OnCollectionChanged@CItemCollectionEventHandlerShim@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x1802B76E0 (-OnCollectionChanged@CItemCollectionEventHandlerShim@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnGetCountDone@CItemCollectionEventHandlerShim@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x1802B7760 (-OnGetCountDone@CItemCollectionEventHandlerShim@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 *     ?OnItemMoved@CItemCollectionEventHandlerShim@@UEAAJPEAUIItem@@0@Z @ 0x1802B7810 (-OnItemMoved@CItemCollectionEventHandlerShim@@UEAAJPEAUIItem@@0@Z.c)
 *     ?OnItemTranslated@CItemCollectionEventHandlerShim@@UEAAJPEAUIItem@@0@Z @ 0x1802B7880 (-OnItemTranslated@CItemCollectionEventHandlerShim@@UEAAJPEAUIItem@@0@Z.c)
 *     ?OnItemsAdded@CItemCollectionEventHandlerShim@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1802B78F0 (-OnItemsAdded@CItemCollectionEventHandlerShim@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CItemCollectionEventHandlerShim@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1802B7980 (-OnItemsDeleted@CItemCollectionEventHandlerShim@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnPrepareDone@CItemCollectionEventHandlerShim@@UEAAJIJ@Z @ 0x1802B7A10 (-OnPrepareDone@CItemCollectionEventHandlerShim@@UEAAJIJ@Z.c)
 *     ?OnUniqueLeafCountChanged@CItemCollectionEventHandlerShim@@UEAAJXZ @ 0x1802B7A90 (-OnUniqueLeafCountChanged@CItemCollectionEventHandlerShim@@UEAAJXZ.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180062F58 (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 */

char __fastcall CItemCollectionEventHandlerShim::_IsCurrentState(__int64 a1, int a2)
{
  __int64 v3; // rbx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(a1 + 72, (__int64)&v5);
  LOBYTE(v3) = a2 == *(_DWORD *)(v3 + 80);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v5);
  return v3;
}
