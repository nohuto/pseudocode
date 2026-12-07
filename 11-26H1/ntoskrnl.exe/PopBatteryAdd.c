/*
 * XREFs of PopBatteryAdd
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IoSynchronousCallDriver
 *     KeInitializeEvent
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopBatteryQueueWork
 *     PopBatteryWaitTag
 *     PopCadNotifyBatteryPresence
 *     PopChangeCapability
 *     PopPrepareIoctl
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopBatteryAdd(__int64 a1)
{
  IRP *v2; // rcx
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  KeInitializeEvent((PRKEVENT)(a1 + 80), SynchronizationEvent, 0);
  if ( ++dword_140F11430 == 1 )
  {
    PopAcquirePolicyLock();
    PopChangeCapability(&byte_140F11F7E, 1);
    PopReleasePolicyLock();
    PopCadNotifyBatteryPresence();
  }
  v2 = *(IRP **)(a1 + 56);
  *(_DWORD *)(a1 + 280) = 0;
  v4 = 0LL;
  PopPrepareIoctl(v2, 0x294068u, 0, (struct _IRP *)&v4, 0, 8u);
  if ( IoSynchronousCallDriver(*(PDEVICE_OBJECT *)(a1 + 48), *(PIRP *)(a1 + 56)) >= 0 )
  {
    *(_DWORD *)(a1 + 280) = HIDWORD(v4);
  }
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopCB);
  byte_140F11438 = 1;
  PopBatteryWaitTag(a1);
  PopBatteryQueueWork(8u);
  return PopReleaseRwLock((signed __int64 *)&PopCB);
}
