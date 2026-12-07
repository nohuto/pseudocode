/*
 * XREFs of PopBootBatteryStatusWorker
 * Callers:
 *     <none>
 * Callees:
 *     PfLockSharedAcquire
 *     PopReleaseRwLock
 *     SshpSessionManagerSendControlEvent
 */

__int64 PopBootBatteryStatusWorker()
{
  int v0; // ebx
  int v1; // edi
  struct _KLOCK_ENTRIES *v2; // r9
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+58h] [rbp+10h] BYREF
  int v6; // [rsp+60h] [rbp+18h] BYREF

  PfLockSharedAcquire((struct _KTHREAD *)&xmmword_140F11638);
  v0 = DWORD2(xmmword_140F11648);
  v1 = HIDWORD(xmmword_140F11648);
  PopReleaseRwLock((signed __int64 *)&xmmword_140F11638);
  v6 = v0;
  v4[0] = &v5;
  v5 = v1;
  v4[2] = &v6;
  v4[1] = 4LL;
  v4[3] = 4LL;
  return SshpSessionManagerSendControlEvent(
           (__int64)SLEEPSTUDY_EVT_BOOT_BATTERY_STATUS_CONTROL_EVENT,
           2u,
           (__int64)v4,
           v2);
}
