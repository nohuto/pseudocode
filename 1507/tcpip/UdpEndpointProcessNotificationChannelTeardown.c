/*
 * XREFs of UdpEndpointProcessNotificationChannelTeardown @ 0x1C01328A8
 * Callers:
 *     UdpEndpointProcessNotificationChannelSetup @ 0x1C013279C (UdpEndpointProcessNotificationChannelSetup.c)
 *     UdpNotificationChannelEndpointWorkQueueRoutine @ 0x1C0132A50 (UdpNotificationChannelEndpointWorkQueueRoutine.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     Template_ppqqqqq @ 0x1C0120C08 (Template_ppqqqqq.c)
 */

__int64 __fastcall UdpEndpointProcessNotificationChannelTeardown(__int64 a1)
{
  int v2; // ecx
  int v3; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-88h] BYREF
  _QWORD v6[8]; // [rsp+70h] [rbp-68h] BYREF
  GUID v7; // [rsp+B0h] [rbp-28h] BYREF

  memset(v6, 0, sizeof(v6));
  RtlAcquireWriteLock(a1, &LockHandle);
  LODWORD(v6[3]) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 40));
  v6[0] = *(_QWORD *)(a1 + 136);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    *(_QWORD *)v7.Data4 = 0LL;
    v3 = (*(_DWORD *)(a1 + 20) >> 2) & 1;
    *(_QWORD *)&v7.Data1 = a1;
    Template_ppqqqqq(v2, &UDP_DETACH_NOTIFICATION_CHANNEL, &v7, a1, *(_QWORD *)(a1 + 136), v3, 0, 0, 0, 0);
  }
  return NetioNcmTlObjectRequest(v6, 1LL);
}
