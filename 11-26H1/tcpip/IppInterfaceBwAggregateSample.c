/*
 * XREFs of IppInterfaceBwAggregateSample @ 0x140108E90
 * Callers:
 *     IpNlpSetPathInfo @ 0x140030BB0 (IpNlpSetPathInfo.c)
 * Callees:
 *     <none>
 */

void __fastcall IppInterfaceBwAggregateSample(__int64 a1, int a2, unsigned __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rbp
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v5 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(a1 + 384) )
    ;
  *(_QWORD *)(a1 + 24 * v5 + 952) += (a4 - *(_QWORD *)(a1 + 24 * v5 + 952)) >> 3;
  if ( *(_QWORD *)(a1 + 24 * v5 + 944) <= a3 )
  {
    *(_BYTE *)(a1 + 24 * v5 + 960) = a5;
    *(_QWORD *)(a1 + 24 * v5 + 944) = a3;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
