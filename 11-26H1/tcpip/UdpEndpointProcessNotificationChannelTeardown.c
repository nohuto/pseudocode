/*
 * XREFs of UdpEndpointProcessNotificationChannelTeardown @ 0x14016C8F8
 * Callers:
 *     UdpEndpointProcessNotificationChannelSetup @ 0x14016C7C0 (UdpEndpointProcessNotificationChannelSetup.c)
 *     UdpNotificationChannelEndpointWorkQueueRoutine @ 0x14016CA20 (UdpNotificationChannelEndpointWorkQueueRoutine.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x140119880 (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall UdpEndpointProcessNotificationChannelTeardown(__int64 a1)
{
  int v2; // eax
  __int64 v4; // [rsp+20h] [rbp-B8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-88h] BYREF
  _QWORD v6[8]; // [rsp+70h] [rbp-68h] BYREF
  GUID v7; // [rsp+B0h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v6, 0, sizeof(v6));
  RtlAcquireWriteLock(a1, &LockHandle);
  LODWORD(v6[3]) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 48));
  v6[0] = *(_QWORD *)(a1 + 184);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( dword_14022C424 && (byte_140236823 & 0x10) != 0 )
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
  return NetioNcmTlObjectRequest(v6, 1LL);
}
