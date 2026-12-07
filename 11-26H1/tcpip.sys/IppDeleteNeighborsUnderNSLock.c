/*
 * XREFs of IppDeleteNeighborsUnderNSLock
 * Callers:
 *     IppDeleteSubInterface
 * Callees:
 *     IppDeleteNeighbor
 *     IppInvalidateDestinationCache
 *     IppUninitializeNeighbor
 */

void __fastcall IppDeleteNeighborsUnderNSLock(__int64 *a1, __int64 a2)
{
  __int64 v2; // rbx
  char v5; // r14
  __int64 v6; // rcx
  char *v7; // rbx
  char *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v2 = a1[43];
  v5 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
  {
    ;
  }
  v6 = a1[43];
  v7 = *(char **)(v6 + 56);
  if ( v7 != (char *)(v6 + 56) )
  {
    do
    {
      v8 = *(char **)v7;
      if ( v7 != (char *)(v6 + 72) && a1 == *((__int64 **)v7 - 7) && (!a2 || a2 == *((_QWORD *)v7 - 6)) )
      {
        v5 = 1;
        IppUninitializeNeighbor((_QWORD *)v7 - 8);
        IppDeleteNeighbor(v7 - 64, 1);
      }
      v6 = a1[43];
      v7 = v8;
    }
    while ( v8 != (char *)(v6 + 56) );
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v5 )
  {
    IppInvalidateDestinationCache(*a1, v9, v10);
  }
}
