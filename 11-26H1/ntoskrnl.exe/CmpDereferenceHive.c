/*
 * XREFs of CmpDereferenceHive
 * Callers:
 *     CmLoadAppKey
 *     CmpBlockHiveWrites
 *     CmpBlockTwoHiveWrites
 *     CmpDelayCloseWorker
 *     CmpDereferenceKeyControlBlock
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpDestroyHive
 *     CmpDoFlushAll
 *     CmpDoParseKey
 *     CmpGetNextHive
 *     CmpLateUnloadHiveWorker
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpQuitNextHive
 *     CmpUnblockHiveWrites
 *     CmpUnblockTwoHiveWrites
 *     CmpUnlockDeletedHashEntryByKcb
 *     CmpUnlockHashEntryByIndex
 *     CmpUnlockHashEntryByKcb
 *     CmpVEExecuteOpenLogic
 *     CmpVEExecuteRealStoreParseLogic
 * Callees:
 *     CmpDeleteKcbCache
 *     CmpLockHiveListExclusive
 *     CmpReleaseGlobalQuota
 *     CmpUnlockHiveList
 *     ExFreePoolWithTag
 *     HvFreeDirtyData
 */

void __fastcall CmpDereferenceHive(char *P)
{
  char *v2; // rdi
  __int64 v3; // rax
  char **v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 1060, 0xFFFFFFFF) == 1 )
  {
    v2 = P + 1608;
    if ( *(char **)v2 != v2 )
    {
      CmpLockHiveListExclusive();
      v3 = *(_QWORD *)v2;
      if ( *(char **)(*(_QWORD *)v2 + 8LL) != v2 || (v4 = (char **)*((_QWORD *)P + 202), *v4 != v2) )
      {
        __fastfail(3u);
      }
      *v4 = (char *)v3;
      *(_QWORD *)(v3 + 8) = v4;
      CmpUnlockHiveList();
    }
    *(_DWORD *)P = -1160724768;
    HvFreeDirtyData((__int64)P);
    CmpDeleteKcbCache((__int64)P);
    v5 = (void *)*((_QWORD *)P + 232);
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 'bNMC');
    }
    v6 = (void *)*((_QWORD *)P + 230);
    if ( v6 )
    {
      ExFreePoolWithTag(v6, '  MC');
    }
    v7 = (void *)*((_QWORD *)P + 234);
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 0);
    }
    v8 = (void *)*((_QWORD *)P + 603);
    if ( v8 )
    {
      ExFreePoolWithTag(v8, 0);
    }
    CmpReleaseGlobalQuota(0x12E0u);
    ExFreePoolWithTag(P, 0);
  }
}
