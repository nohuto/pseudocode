/*
 * XREFs of MPf_HaltController @ 0x180028CF8
 * Callers:
 *     USBPORT_Core_ZapAllEndpoints @ 0x180033AE4 (USBPORT_Core_ZapAllEndpoints.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

void __fastcall MPf_HaltController(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // bl

  if ( *(_QWORD *)(*(_QWORD *)(a1 + 1096) + 912LL) )
  {
    if ( (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
    {
      v2 = (KSPIN_LOCK *)(a1 + 4696);
      v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4696));
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 1096) + 912LL))(*(_QWORD *)(a1 + 1088));
      KeReleaseSpinLock(v2, v3);
    }
  }
}
