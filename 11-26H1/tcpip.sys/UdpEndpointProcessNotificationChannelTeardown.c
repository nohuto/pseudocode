/*
 * XREFs of UdpEndpointProcessNotificationChannelTeardown
 * Callers:
 *     UdpEndpointProcessNotificationChannelSetup
 *     UdpNotificationChannelEndpointWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqqqq_EtwWriteTransfer
 *     memset
 *     RtlAcquireWriteLock
 */

__int64 __fastcall UdpEndpointProcessNotificationChannelTeardown(__int64 a1)
{
  int v2; // eax
  __int64 v4; // [rsp+20h] [rbp-B8h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-88h] BYREF
  _QWORD v6[8]; // [rsp+70h] [rbp-68h] BYREF
  GUID v7; // [rsp+B0h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v6, 0, sizeof(v6));
  RtlAcquireWriteLock(a1, &LockHandle);
  LODWORD(v6[3]) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 48));
  v6[0] = *(_QWORD *)(a1 + 184);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( dword_14022C424 && (unk_140236823 & 0x10) != 0 )
  {
    v2 = (*(_DWORD *)(a1 + 24) >> 2) & 1;
    *(_QWORD *)v7.Data4 = 0LL;
    v4 = *(_QWORD *)(a1 + 184);
    *(_QWORD *)&v7.Data1 = a1;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_DETACH_NOTIFICATION_CHANNEL,
      &v7,
      a1,
      v4,
      v2,
      0,
      0,
      0,
      0,
      LockHandle.LockQueue.Next,
      LockHandle.LockQueue.Lock,
      *(_QWORD *)&LockHandle.OldIrql);
  }
  return NetioNcmTlObjectRequest((__int64)v6, 1LL);
}
