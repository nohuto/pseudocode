/*
 * XREFs of IppResetNeighborsUnderNSLock
 * Callers:
 *     IppReconnectSubInterface
 *     IppResetNeighbors
 *     IppResetNeighborsAtDpc
 * Callees:
 *     IppInvalidateDestinationCache
 *     IppResetNeighborUnderLock
 */

void __fastcall IppResetNeighborsUnderNSLock(__int64 *a1, __int64 a2, char a3, char a4)
{
  __int64 v4; // rdi
  char v7; // si
  __int64 v10; // rdx
  char *v11; // rcx
  char *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  v4 = a1[43];
  v7 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
  {
    ;
  }
  v10 = a1[43];
  v11 = *(char **)(v10 + 56);
  if ( v11 != (char *)(v10 + 56) )
  {
    do
    {
      v12 = *(char **)v11;
      if ( v11 != (char *)(v10 + 72) && a1 == *((__int64 **)v11 - 7) && (!a2 || a2 == *((_QWORD *)v11 - 6)) )
      {
        v7 = 1;
        IppResetNeighborUnderLock(v11 - 64, a3, 1, a4);
      }
      v10 = a1[43];
      v11 = v12;
    }
    while ( v12 != (char *)(v10 + 56) );
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v7 )
  {
    IppInvalidateDestinationCache(*a1, v13, v14);
  }
}
