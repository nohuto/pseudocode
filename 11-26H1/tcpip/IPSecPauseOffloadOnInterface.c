/*
 * XREFs of IPSecPauseOffloadOnInterface @ 0x140118BE4
 * Callers:
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x140118B40 (IPSecNlClientTaskOffloadChangeIndication.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x140118E2C (IPSecSearchItomInterfaceOnLuid.c)
 *     IPSecDestroyItomIf @ 0x14019D110 (IPSecDestroyItomIf.c)
 */

void __fastcall IPSecPauseOffloadOnInterface(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rbx
  _DWORD *v5; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireFastWriteLock(&gItomIfdbLock, &LockState);
  v2 = IPSecSearchItomInterfaceOnLuid(a1);
  v8 = v2;
  v4 = v2;
  if ( v2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 24));
    ++gIPSecIfdbEpoch;
    if ( gWfpPerProContext )
    {
      v5 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v5 == 4 )
        *v5 = 0;
    }
    NdisReleaseRWLock(gItomIfdbLock, &LockState);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 16), &LockHandle);
    *(_DWORD *)(v4 + 124) = gIPSecIfdbEpoch;
    *(_DWORD *)(v4 + 128) = 1;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 24), 0xFFFFFFFF) == 1 )
      IPSecDestroyItomIf(&v8);
  }
  else
  {
    WfpReportSysErrorAsNtStatus(v3, (int)"IPSecPauseOffloadOnInterface", -1073741275);
    WfpReleaseFastWriteLock(&gItomIfdbLock, &LockState);
  }
}
