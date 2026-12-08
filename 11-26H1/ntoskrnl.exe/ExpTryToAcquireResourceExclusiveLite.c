/*
 * XREFs of ExpTryToAcquireResourceExclusiveLite
 * Callers:
 *     ExTryToAcquireResourceExclusiveLite
 * Callees:
 *     ExpTryAcquireResourceExclusive
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     PerfLogExecutiveResourceAcquire
 */

char __fastcall ExpTryToAcquireResourceExclusiveLite(PERESOURCE a1)
{
  unsigned int v2; // esi
  struct _KTHREAD *CurrentThread; // r12
  ULONG ContentionCount; // ebp
  int v5; // r15d
  int v6; // r14d
  char v7; // di
  ULONG v8; // ecx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0;
  CurrentThread = KeGetCurrentThread();
  ContentionCount = 0;
  v5 = DWORD1(PerfGlobalGroupMask[0]) & 0x20000;
  v6 = 65537;
  __incgsdword(0x91A0u);
  KeAcquireInStackQueuedSpinLock(&a1->SpinLock, &LockHandle);
  v7 = ExpTryAcquireResourceExclusive((__int64)a1);
  if ( v7 )
  {
    a1->OwnerEntry.OwnerThread = (ERESOURCE_THREAD)CurrentThread;
    a1->OwnerEntry.TableSize = a1->OwnerEntry.TableSize & 7 | 8;
    if ( v5 )
    {
      ContentionCount = a1->ContentionCount;
      v2 = 1;
      v6 = 65569;
    }
  }
  else if ( (a1->ReservedLowFlags & 0x80u) != 0 && (struct _KTHREAD *)a1->OwnerEntry.OwnerThread == CurrentThread )
  {
    v8 = a1->OwnerEntry.TableSize & 7 | ((a1->OwnerEntry.TableSize & 0xFFFFFFF8) + 8);
    a1->OwnerEntry.TableSize = v8;
    if ( v5 )
    {
      ContentionCount = a1->ContentionCount;
      v2 = v8 >> 3;
      v6 = 65585;
    }
    v7 = 1;
  }
  else
  {
    v7 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v7 )
  {
    __incgsdword(0x91A4u);
    __incgsdword(0x9124u);
  }
  if ( v5 )
  {
    PerfLogExecutiveResourceAcquire(v6, (__int64)a1, v2, ContentionCount);
  }
  return v7;
}
