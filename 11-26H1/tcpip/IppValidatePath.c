/*
 * XREFs of IppValidatePath @ 0x140112E2C
 * Callers:
 *     IpNlpGetNextHopFromPath @ 0x14003B4A0 (IpNlpGetNextHopFromPath.c)
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 * Callees:
 *     IppValidatePathUnderLock @ 0x14003BBBC (IppValidatePathUnderLock.c)
 */

void __fastcall IppValidatePath(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  int i; // ecx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = **(_QWORD **)(v2 + 8);
  if ( *(_DWORD *)(v3 + 20) != *(_DWORD *)(a1 + 24) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 832), &LockHandle);
    for ( i = 0; i <= *(_DWORD *)(v3 + 840); ++i )
    {
      while ( *(_DWORD *)(((__int64)i << 6) + v3 + 896) )
        ;
    }
    IppValidatePathUnderLock(a1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
