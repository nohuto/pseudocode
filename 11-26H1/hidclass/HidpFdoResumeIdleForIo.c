/*
 * XREFs of HidpFdoResumeIdleForIo @ 0x180004580
 * Callers:
 *     HidpGetDeviceString @ 0x180001BF4 (HidpGetDeviceString.c)
 *     HidpMajorHandler @ 0x1800059F0 (HidpMajorHandler.c)
 *     HidpIrpMajorDeviceControl @ 0x180007710 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x180004BF0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HIDSM_AddEvent @ 0x1800114A0 (HIDSM_AddEvent.c)
 *     HidpDbgBreak @ 0x18001E874 (HidpDbgBreak.c)
 */

__int64 __fastcall HidpFdoResumeIdleForIo(__int64 a1, __int64 a2)
{
  KIRQL v4; // bp
  bool v5; // zf

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 384));
  if ( *(int *)(a1 + 1860) <= 0 )
    HidpDbgBreak("Invalid InFlightIoCount");
  v5 = (*(_DWORD *)(a1 + 1860))-- == 1;
  if ( v5 && *(_BYTE *)(a1 + 1724) )
  {
    *(_BYTE *)(a1 + 1724) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 384), v4);
    HIDSM_AddEvent((PVOID)(a1 + 704));
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 384), v4);
  }
  return HidpFdoReleasePoFxPowerReferenceWithTag(a1, 8LL, a2);
}
