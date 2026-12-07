/*
 * XREFs of StorPurgeEventQueue
 * Callers:
 *     RaidCompletionDpcRoutine
 * Callees:
 *     RaidCompleteMiniportRequestCallback
 */

__int64 __fastcall StorPurgeEventQueue(unsigned int *a1, __int64 a2, char a3)
{
  unsigned int v3; // edi
  unsigned int v6; // ebx
  unsigned int *v7; // r14
  unsigned int *v8; // r15
  __int64 v9; // r9
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v3 = 0;
  v6 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a1[2] )
  {
    do
    {
      v7 = &a1[16 * v6 + 16];
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v7 + 5, &LockHandle);
      v8 = *(unsigned int **)v7;
      while ( v8 != v7 )
      {
        v9 = (__int64)v8;
        v8 = *(unsigned int **)v8;
        ++v3;
        RaidCompleteMiniportRequestCallback(
          (__int64)v7,
          a3,
          *a1,
          v9,
          (void (__fastcall *)(__int64, _QWORD, __int64))StorRemoveEventQueueInternal);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ++v6;
    }
    while ( v6 < a1[2] );
  }
  return v3;
}
