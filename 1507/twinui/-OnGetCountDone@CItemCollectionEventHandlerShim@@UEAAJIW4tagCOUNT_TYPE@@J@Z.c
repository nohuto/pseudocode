/*
 * XREFs of ?OnGetCountDone@CItemCollectionEventHandlerShim@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x1802B7760
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_IsCurrentState@CItemCollectionEventHandlerShim@@AEAA_NW4ItemCollectionShimState@@@Z @ 0x1802B7BB8 (-_IsCurrentState@CItemCollectionEventHandlerShim@@AEAA_NW4ItemCollectionShimState@@@Z.c)
 *     ?_QueueEnumerationTask@CItemCollectionEventHandlerShim@@AEAAJXZ @ 0x1802B7BF8 (-_QueueEnumerationTask@CItemCollectionEventHandlerShim@@AEAAJXZ.c)
 *     ?_TrySetLatestVersion@CItemCollectionEventHandlerShim@@AEAAXI@Z @ 0x1802B7CD8 (-_TrySetLatestVersion@CItemCollectionEventHandlerShim@@AEAAXI@Z.c)
 */

__int64 __fastcall CItemCollectionEventHandlerShim::OnGetCountDone(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  RTL_SRWLOCK *v9; // [rsp+40h] [rbp+8h] BYREF

  CItemCollectionEventHandlerShim::_TrySetLatestVersion((CItemCollectionEventHandlerShim *)a1, a2);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)(a1 + 72), &v9);
  if ( !*(_DWORD *)(a1 + 80) )
  {
    if ( a4 < 0
      || (int)CItemCollectionEventHandlerShim::_QueueEnumerationTask((CItemCollectionEventHandlerShim *)a1) < 0 )
    {
      *(_DWORD *)(a1 + 80) = 2;
    }
    else
    {
      *(_DWORD *)(a1 + 80) = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v9);
  if ( (unsigned __int8)CItemCollectionEventHandlerShim::_IsCurrentState(a1, 2LL) )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(
      *(_QWORD *)(a1 + 48),
      a2,
      a3,
      (unsigned int)a4);
  return 0LL;
}
