/*
 * XREFs of PciDiagSetDeviceBlockerActive @ 0x1400136A0
 * Callers:
 *     PciPowerDownDevice @ 0x1400099F0 (PciPowerDownDevice.c)
 * Callees:
 *     <none>
 */

void __fastcall PciDiagSetDeviceBlockerActive(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // bp

  v2 = (KSPIN_LOCK *)(a1 + 2176);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2176));
  if ( *(_QWORD *)(a1 + 2192) && *(_BYTE *)(a1 + 2184) != a2 )
  {
    if ( a2 )
      SleepstudyHelperBlockerActiveReference();
    else
      SleepstudyHelperBlockerActiveDereference();
  }
  *(_BYTE *)(a1 + 2184) = a2;
  KeReleaseSpinLock(v2, v5);
}
