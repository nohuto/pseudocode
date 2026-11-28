/*
 * XREFs of MPf_CheckController @ 0x180013FD4
 * Callers:
 *     USBPORT_DM_TimerDpc @ 0x180013F30 (USBPORT_DM_TimerDpc.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

void __fastcall MPf_CheckController(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // al

  if ( *(_QWORD *)(*(_QWORD *)(a1 + 1096) + 224LL) && (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
  {
    v2 = (KSPIN_LOCK *)(a1 + 2336);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2336));
    if ( (*(_DWORD *)(a1 + 1332) & 2) != 0 )
    {
      KeReleaseSpinLock(v2, v3);
    }
    else
    {
      KeReleaseSpinLock(v2, v3);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 1096) + 224LL))(*(_QWORD *)(a1 + 1088));
    }
  }
}
