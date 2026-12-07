/*
 * XREFs of ?GuestResumed@HOSTVMMONITORMAPPING@@QEAAXXZ
 * Callers:
 *     ?VmBusChannelStarted@DXG_HOST_GLOBAL_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 * Callees:
 *     <none>
 */

void __fastcall HOSTVMMONITORMAPPING::GuestResumed(KSPIN_LOCK *this)
{
  char *v2; // [rsp+28h] [rbp-30h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF
  char v4; // [rsp+48h] [rbp-10h]

  v4 = 0;
  v2 = (char *)(this + 2);
  KeAcquireInStackQueuedSpinLock(this + 2, &LockHandle);
  this[3] = (KSPIN_LOCK)KeGetCurrentThread();
  *((_BYTE *)this + 32) = 0;
  v4 = 0;
  *((_QWORD *)v2 + 1) = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
