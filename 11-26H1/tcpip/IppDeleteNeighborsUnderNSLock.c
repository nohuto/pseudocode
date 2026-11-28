/*
 * XREFs of IppDeleteNeighborsUnderNSLock @ 0x14004D08C
 * Callers:
 *     IppDeleteSubInterface @ 0x14011D6B4 (IppDeleteSubInterface.c)
 * Callees:
 *     IppDeleteNeighbor @ 0x14001A9A4 (IppDeleteNeighbor.c)
 *     IppInvalidateDestinationCache @ 0x140022A1C (IppInvalidateDestinationCache.c)
 *     IppUninitializeNeighbor @ 0x14004D8BC (IppUninitializeNeighbor.c)
 */

void __fastcall IppDeleteNeighborsUnderNSLock(__int64 *a1, __int64 a2)
{
  __int64 v2; // rbx
  char v5; // r14
  __int64 v6; // rcx
  char *v7; // rbx
  char *v8; // rsi
  __int64 v9; // rdx
  int v10; // r8d
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v2 = a1[43];
  v5 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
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
        IppUninitializeNeighbor(v7 - 64);
        IppDeleteNeighbor(v7 - 64, 1);
      }
      v6 = a1[43];
      v7 = v8;
    }
    while ( v8 != (char *)(v6 + 56) );
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v5 )
    IppInvalidateDestinationCache(*a1, v9, v10);
}
