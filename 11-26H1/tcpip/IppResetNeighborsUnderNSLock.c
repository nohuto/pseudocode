/*
 * XREFs of IppResetNeighborsUnderNSLock @ 0x14004D688
 * Callers:
 *     IppReconnectSubInterface @ 0x14011AED4 (IppReconnectSubInterface.c)
 *     IppResetNeighbors @ 0x14018ADA8 (IppResetNeighbors.c)
 *     IppResetNeighborsAtDpc @ 0x14018AE10 (IppResetNeighborsAtDpc.c)
 * Callees:
 *     IppInvalidateDestinationCache @ 0x140022A1C (IppInvalidateDestinationCache.c)
 *     IppResetNeighborUnderLock @ 0x14004D764 (IppResetNeighborUnderLock.c)
 */

void __fastcall IppResetNeighborsUnderNSLock(__int64 *a1, __int64 a2)
{
  __int64 v2; // rdi
  char v5; // si
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  _QWORD *v8; // rdi
  __int64 v9; // rdx
  int v10; // r8d
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  v2 = a1[43];
  v5 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  v6 = a1[43];
  v7 = *(_QWORD **)(v6 + 56);
  if ( v7 != (_QWORD *)(v6 + 56) )
  {
    do
    {
      v8 = (_QWORD *)*v7;
      if ( v7 != (_QWORD *)(v6 + 72) && a1 == (__int64 *)*(v7 - 7) && (!a2 || a2 == *(v7 - 6)) )
      {
        v5 = 1;
        IppResetNeighborUnderLock(v7 - 8);
      }
      v6 = a1[43];
      v7 = v8;
    }
    while ( v8 != (_QWORD *)(v6 + 56) );
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v5 )
    IppInvalidateDestinationCache(*a1, v9, v10);
}
