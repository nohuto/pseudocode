/*
 * XREFs of ExAcquireSharedWaitForExclusive
 * Callers:
 *     DifExAcquireSharedWaitForExclusiveWrapper
 *     ExEnterCriticalRegionAndAcquireSharedWaitForExclusive
 *     FsRtlAcquireFileForModWriteEx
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

BOOLEAN __stdcall ExAcquireSharedWaitForExclusive(PERESOURCE Resource, BOOLEAN Wait)
{
  LegacyAutoBoost *CurrentThread; // r14
  int v5; // r15d
  unsigned int v6; // eax
  unsigned __int64 v7; // rax
  int v8; // esi
  _QWORD *EmptyEntry; // rax
  _QWORD *v10; // rsi
  ULONG v11; // esi
  int v12; // ecx
  unsigned int v13; // r8d
  BOOLEAN v14; // si
  unsigned int v15; // eax
  int v16; // r10d
  ULONG v17; // eax
  unsigned __int64 v18; // rax
  unsigned int ThreadResourceHint; // eax
  char v20; // al
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-29h] BYREF
  _QWORD v23[4]; // [rsp+50h] [rbp-9h] BYREF
  _QWORD v24[4]; // [rsp+70h] [rbp+17h] BYREF
  unsigned int v25; // [rsp+C8h] [rbp+6Fh]

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset_0(v23, 0, 0x40uLL);
  if ( (Resource->ReservedLowFlags & 1) != 0 )
  {
    KeBugCheckEx(0x1C6u, 0xEuLL, (ULONG_PTR)Resource, 0LL, 0LL);
  }
  CurrentThread = (LegacyAutoBoost *)KeGetCurrentThread();
  v5 = DWORD1(PerfGlobalGroupMask[0]) & 0x20000;
  __incgsdword(0x917Cu);
  KeAcquireInStackQueuedSpinLock(&Resource->SpinLock, &LockHandle);
  while ( Resource->ActiveEntries )
  {
    if ( (Resource->ReservedLowFlags & 0x80u) != 0
      && (LegacyAutoBoost *)Resource->OwnerEntry.OwnerThread == CurrentThread )
    {
      v11 = Resource->OwnerEntry.TableSize & 7 | ((Resource->OwnerEntry.TableSize & 0xFFFFFFF8) + 8);
      Resource->OwnerEntry.TableSize = v11;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      __incgsdword(0x9180u);
      __incgsdword(0x9124u);
      if ( v5 )
      {
        v12 = 65585;
        v13 = v11 >> 3;
        goto LABEL_18;
      }
      return 1;
    }
    if ( (Resource->ReservedLowFlags & 0x80u) != 0 || Resource->NumberOfExclusiveWaiters )
    {
      if ( !Wait )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        __incgsdword(0x9190u);
        return 0;
      }
      if ( (Resource->ReservedLowFlags & 0x80u) == 0 )
      {
        v10 = 0LL;
LABEL_26:
        v17 = Resource->NumberOfSharedWaiters + 1;
        v23[0] = 0LL;
        Resource->NumberOfSharedWaiters = v17;
        v23[1] = 0LL;
        v24[1] = v24;
        v24[0] = v24;
        v23[3] = 393217LL;
        v23[2] = CurrentThread;
        v24[2] = 0LL;
        RtlInsertHeadCircularList((__int64 *)&Resource->SharedWaiters, v23);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        __incgsdword(0x918Cu);
        if ( v5 )
        {
          PerfLogExecutiveResourceWait(0x10044u, (__int64)Resource, 0);
        }
        ExpApplyPrewaitBoost((__int64)Resource);
        ExpWaitForResource(Resource, (__int64)v23, 0x10244u);
        if ( !v10 )
        {
          KeAcquireInStackQueuedSpinLock(&Resource->SpinLock, &LockHandle);
          do
          {
            v18 = ExpFindCurrentThread((__int64)Resource, (__int64)CurrentThread, &LockHandle, 1, 1, 0);
          }
          while ( !v18 );
          *(_QWORD *)v18 = CurrentThread;
          *(_DWORD *)(v18 + 8) = *(_DWORD *)(v18 + 8) & 7 | 8;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        ThreadResourceHint = ExpGetThreadResourceHint((__int64)CurrentThread);
        ExpBoostIoAfterAcquire((__int64)Resource, CurrentThread, ThreadResourceHint);
        __incgsdword(0x9184u);
        __incgsdword(0x9124u);
        if ( !v5 )
        {
          return 1;
        }
        v13 = 1;
        v12 = 65601;
LABEL_18:
        PerfLogExecutiveResourceAcquire(v12, (__int64)Resource, v13, Resource->ContentionCount);
        return 1;
      }
      EmptyEntry = ExpFindEmptyEntry((__int64)Resource, &LockHandle);
      v10 = EmptyEntry;
      if ( EmptyEntry )
      {
        *EmptyEntry = CurrentThread;
        *((_DWORD *)EmptyEntry + 2) = EmptyEntry[1] & 7 | 8;
        goto LABEL_26;
      }
    }
    else
    {
      v6 = ExpGetThreadResourceHint((__int64)CurrentThread);
      v7 = ExpFindCurrentThread((__int64)Resource, (__int64)CurrentThread, &LockHandle, 1, 1, v6);
      if ( v7 )
      {
        if ( *(_QWORD *)v7 )
        {
          v25 = *(_DWORD *)(v7 + 8) & 7 | ((*(_DWORD *)(v7 + 8) & 0xFFFFFFF8) + 8);
          *(_DWORD *)(v7 + 8) = v25;
          v8 = v25 >> 3;
        }
        else
        {
          *(_QWORD *)v7 = CurrentThread;
          v8 = 1;
          *(_DWORD *)(v7 + 8) = *(_DWORD *)(v7 + 8) & 7 | 8;
          ExpTryAcquireResourceShared((__int64)Resource);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v15 = 37256;
        v16 = 65617;
        if ( v8 == 1 )
        {
          v16 = 65601;
          v15 = 37252;
        }
        __incgsdword(v15);
        __incgsdword(0x9188u);
        if ( !v5 )
        {
          return 1;
        }
        v13 = 1;
        v12 = v16;
        goto LABEL_18;
      }
    }
  }
  v20 = ExpTryAcquireResourceShared((__int64)Resource);
  Resource->OwnerEntry.OwnerThread = (ERESOURCE_THREAD)CurrentThread;
  v14 = v20;
  Resource->OwnerEntry.TableSize = Resource->OwnerEntry.TableSize & 7 | 8;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  __incgsdword(0x9184u);
  __incgsdword(0x9124u);
  if ( v5 )
  {
    PerfLogExecutiveResourceAcquire(65601, (__int64)Resource, 1u, Resource->ContentionCount);
  }
  return v14;
}
