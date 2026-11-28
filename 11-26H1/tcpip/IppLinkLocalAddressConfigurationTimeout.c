/*
 * XREFs of IppLinkLocalAddressConfigurationTimeout @ 0x14001D30C
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x14001BC50 (Ipv4pInterfaceSetTimeout.c)
 * Callees:
 *     IppNotifyLinkLocalAddressChange @ 0x1401252F8 (IppNotifyLinkLocalAddressChange.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall IppLinkLocalAddressConfigurationTimeout(KSPIN_LOCK *a1, int a2)
{
  KSPIN_LOCK v4; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(a1 + 47, &LockHandle);
  while ( *((_DWORD *)a1 + 96) )
    ;
  if ( *((_DWORD *)a1 + 134) - a2 <= 0 )
  {
    v4 = *a1;
    *((_DWORD *)a1 + 134) = 0;
    (*(void (__fastcall **)(KSPIN_LOCK *, _QWORD))(*(_QWORD *)(v4 + 40) + 104LL))(a1, 0LL);
    if ( *(int **)(*a1 + 40) == &Ipv4Global )
      IppNotifyLinkLocalAddressChange(a1);
    ++*(_DWORD *)(*(_QWORD *)(*a1 + 40) + 22856LL);
    ++IppTimerProtocolTimersProcessed;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
