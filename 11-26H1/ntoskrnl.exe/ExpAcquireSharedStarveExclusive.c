/*
 * XREFs of ExpAcquireSharedStarveExclusive
 * Callers:
 *     CcPinFileData
 *     ExAcquireSharedStarveExclusive
 * Callees:
 *     ExpApplyPrewaitBoost
 *     ExpBoostIoAfterAcquire
 *     ExpFindCurrentThread
 *     ExpFindEmptyEntry
 *     ExpGetThreadResourceHint
 *     ExpTryAcquireResourceShared
 *     ExpWaitForResource
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     memset_0
 *     PerfLogExecutiveResourceAcquire
 *     PerfLogExecutiveResourceWait
 *     RtlInsertHeadCircularList
 */

char __fastcall ExpAcquireSharedStarveExclusive(__int64 a1, char a2)
{
  LegacyAutoBoost *CurrentThread; // rsi
  int v5; // r14d
  char v6; // al
  unsigned int ThreadResourceHint; // eax
  int v9; // edx
  unsigned __int64 EmptyEntry; // rax
  unsigned __int64 v11; // rcx
  unsigned int v12; // edi
  int v13; // ecx
  unsigned int v14; // r8d
  int v15; // eax
  unsigned int v16; // eax
  int v17; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-39h] BYREF
  _QWORD v19[4]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v20[10]; // [rsp+70h] [rbp+7h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset_0(v19, 0, 0x40uLL);
  CurrentThread = (LegacyAutoBoost *)KeGetCurrentThread();
  v5 = DWORD1(PerfGlobalGroupMask[0]) & 0x20000;
  __incgsdword(0x9164u);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 96), &LockHandle);
  while ( *(_DWORD *)(a1 + 64) )
  {
    if ( *(char *)(a1 + 26) < 0 && *(LegacyAutoBoost **)(a1 + 48) == CurrentThread )
    {
      v12 = *(_DWORD *)(a1 + 56) & 7 | ((*(_DWORD *)(a1 + 56) & 0xFFFFFFF8) + 8);
      *(_DWORD *)(a1 + 56) = v12;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      __incgsdword(0x9168u);
      __incgsdword(0x9124u);
      if ( !v5 )
      {
        return 1;
      }
      v13 = 65585;
LABEL_13:
      v14 = v12 >> 3;
      goto LABEL_14;
    }
    if ( *(char *)(a1 + 26) < 0 )
    {
      EmptyEntry = (unsigned __int64)ExpFindEmptyEntry(a1, &LockHandle);
    }
    else
    {
      ThreadResourceHint = ExpGetThreadResourceHint((__int64)CurrentThread);
      EmptyEntry = ExpFindCurrentThread(a1, (__int64)CurrentThread, &LockHandle, 1, v9, ThreadResourceHint);
    }
    v11 = EmptyEntry;
    if ( EmptyEntry )
    {
      if ( *(LegacyAutoBoost **)EmptyEntry == CurrentThread )
      {
        v12 = *(_DWORD *)(EmptyEntry + 8) & 7 | ((*(_DWORD *)(EmptyEntry + 8) & 0xFFFFFFF8) + 8);
        *(_DWORD *)(EmptyEntry + 8) = v12;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        __incgsdword(0x9170u);
        __incgsdword(0x9124u);
        if ( v5 )
        {
          v13 = 65617;
          goto LABEL_13;
        }
        return 1;
      }
      if ( *(char *)(a1 + 26) >= 0 )
      {
        v15 = *(_DWORD *)(a1 + 64) + 1;
        *(_WORD *)(a1 + 24) = 1;
        *(_DWORD *)(a1 + 64) = v15;
        *(_QWORD *)v11 = CurrentThread;
        *(_DWORD *)(v11 + 8) = *(_DWORD *)(v11 + 8) & 7 | 8;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        goto LABEL_22;
      }
      if ( !a2 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        __incgsdword(0x9178u);
        return a2;
      }
      *(_QWORD *)EmptyEntry = CurrentThread;
      *(_DWORD *)(EmptyEntry + 8) = *(_DWORD *)(EmptyEntry + 8) & 7 | 8;
      v17 = *(_DWORD *)(a1 + 72);
      v19[0] = 0LL;
      *(_DWORD *)(a1 + 72) = v17 + 1;
      v20[1] = v20;
      v20[0] = v20;
      v19[1] = 0LL;
      v19[3] = 393217LL;
      v19[2] = CurrentThread;
      v20[2] = 0LL;
      RtlInsertHeadCircularList((__int64 *)(a1 + 32), v19);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      __incgsdword(0x9174u);
      if ( v5 )
      {
        PerfLogExecutiveResourceWait(0x10044u, a1, 0);
      }
      ExpApplyPrewaitBoost(a1);
      ExpWaitForResource((_DWORD *)a1, (__int64)v19, 0x10244u);
LABEL_22:
      v16 = ExpGetThreadResourceHint((__int64)CurrentThread);
      ExpBoostIoAfterAcquire(a1, CurrentThread, v16);
      __incgsdword(0x916Cu);
      __incgsdword(0x9124u);
      if ( !v5 )
      {
        return 1;
      }
      v14 = 1;
      v13 = 65601;
LABEL_14:
      PerfLogExecutiveResourceAcquire(v13, a1, v14, *(_DWORD *)(a1 + 68));
      return 1;
    }
  }
  v6 = ExpTryAcquireResourceShared(a1);
  *(_QWORD *)(a1 + 48) = CurrentThread;
  a2 = v6;
  *(_DWORD *)(a1 + 56) = *(_DWORD *)(a1 + 56) & 7 | 8;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  __incgsdword(0x916Cu);
  __incgsdword(0x9124u);
  if ( v5 )
  {
    PerfLogExecutiveResourceAcquire(65601, a1, 1u, *(_DWORD *)(a1 + 68));
  }
  return a2;
}
