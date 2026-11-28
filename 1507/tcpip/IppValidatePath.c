/*
 * XREFs of IppValidatePath @ 0x1C00782A0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C000C540 (IppSendDatagramsCommon.c)
 *     WfpAleAuthorizeConnect @ 0x1C002E830 (WfpAleAuthorizeConnect.c)
 *     IpNlpGetNextHopFromPath @ 0x1C006DD30 (IpNlpGetNextHopFromPath.c)
 *     IppTerminatePathOffloadComplete @ 0x1C01632E0 (IppTerminatePathOffloadComplete.c)
 * Callees:
 *     IppValidatePathUnderLock @ 0x1C0082DE4 (IppValidatePathUnderLock.c)
 *     RtlAcquireScalableWriteLock @ 0x1C008C2F4 (RtlAcquireScalableWriteLock.c)
 */

void __fastcall IppValidatePath(_DWORD *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  if ( *(_DWORD *)(*(_QWORD *)v2 + 4LL) != a1[6] )
  {
    RtlAcquireScalableWriteLock(*(_QWORD *)v2 + 768LL, &LockHandle);
    IppValidatePathUnderLock(a1, v3);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
