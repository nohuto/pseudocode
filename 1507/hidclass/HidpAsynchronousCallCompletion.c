/*
 * XREFs of HidpAsynchronousCallCompletion @ 0x1C0002590
 * Callers:
 *     <none>
 * Callees:
 *     HIDSM_AddEvent @ 0x1C0005924 (HIDSM_AddEvent.c)
 *     HidpDbgBreak @ 0x1C000F1A0 (HidpDbgBreak.c)
 */

__int64 __fastcall HidpAsynchronousCallCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // bp
  KIRQL v6; // r14
  bool v7; // zf

  v5 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 312));
  if ( *(int *)(a3 + 1708) <= 0 )
    HidpDbgBreak("Invalid InFlightIoCount");
  v7 = (*(_DWORD *)(a3 + 1708))-- == 1;
  if ( v7 && *(_BYTE *)(a3 + 1628) )
  {
    *(_BYTE *)(a3 + 1628) = 0;
    v5 = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 312), v6);
  if ( v5 )
    HIDSM_AddEvent((PVOID)(a3 + 608));
  if ( _InterlockedDecrement((volatile signed __int32 *)(a3 + 1724)) < 0 )
    HidpDbgBreak("A PoFx reference is being released for IO even though none are pending");
  else
    PoFxIdleComponent(*(_QWORD *)(a3 + 600), 0LL, 2LL);
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  return 0LL;
}
