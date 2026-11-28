/*
 * XREFs of IppLinkLocalAddressConfigurationTimeout @ 0x1C008C564
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C0054400 (Ipv4pInterfaceSetTimeout.c)
 * Callees:
 *     IppNotifyLinkLocalAddressChange @ 0x1C008C604 (IppNotifyLinkLocalAddressChange.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppLinkLocalAddressConfigurationTimeout(KSPIN_LOCK *a1, int a2)
{
  _DWORD *v2; // rdi
  KSPIN_LOCK v5; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1 + 47;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(a1 + 47, &LockHandle);
  while ( v2[2] )
    ;
  if ( *((_DWORD *)a1 + 134) - a2 <= 0 )
  {
    v5 = *a1;
    *((_DWORD *)a1 + 134) = 0;
    (*(void (__fastcall **)(KSPIN_LOCK *))(*(_QWORD *)(v5 + 120) + 112LL))(a1);
    if ( *(int **)(*a1 + 120) == &Ipv4Global )
      IppNotifyLinkLocalAddressChange(a1);
    ++*(_DWORD *)(*(_QWORD *)(*a1 + 120) + 20896LL);
    ++IppTimerProtocolTimersProcessed;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
