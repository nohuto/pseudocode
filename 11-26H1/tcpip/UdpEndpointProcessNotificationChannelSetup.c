/*
 * XREFs of UdpEndpointProcessNotificationChannelSetup @ 0x14016C7C0
 * Callers:
 *     UdpNotificationChannelEndpointWorkQueueRoutine @ 0x14016CA20 (UdpNotificationChannelEndpointWorkQueueRoutine.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     UdpEndpointProcessNotificationChannelTeardown @ 0x14016C8F8 (UdpEndpointProcessNotificationChannelTeardown.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall UdpEndpointProcessNotificationChannelSetup(__int64 a1, __int64 a2)
{
  int v4; // esi
  unsigned int ProcessId; // eax
  char v6; // r14
  struct _KEVENT *v7; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v9[8]; // [rsp+40h] [rbp-40h] BYREF

  memset(v9, 0, sizeof(v9));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_QWORD *)(a1 + 184) )
  {
    v4 = -1073741269;
  }
  else
  {
    ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 48));
    v9[1] = a1;
    LODWORD(v9[3]) = ProcessId;
    v9[6] = a2;
    v9[4] = UdpNcmCallbacks;
    v9[2] = a2 + 16;
    BYTE2(v9[7]) = 0;
    v4 = NetioNcmTlObjectRequest(v9, 0LL);
    if ( v4 >= 0 )
    {
      v6 = 0;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 16)) <= 1 )
        __fastfail(0xEu);
      RtlAcquireWriteLock(a1, &LockHandle);
      *(_QWORD *)(a1 + 184) = v9[0];
      if ( (*(_DWORD *)(a1 + 24) & 4) == 0 )
      {
        v6 = 1;
        *(_BYTE *)(a2 + 32) = 1;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v6 )
        UdpEndpointProcessNotificationChannelTeardown(a1);
    }
  }
  v7 = *(struct _KEVENT **)(a2 + 40);
  if ( v7 )
    KeSetEvent(v7, 0, 0);
  if ( v4 < 0 )
    ExFreePoolWithTag((PVOID)a2, 0x57456455u);
}
