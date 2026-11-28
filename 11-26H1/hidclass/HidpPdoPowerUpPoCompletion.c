/*
 * XREFs of HidpPdoPowerUpPoCompletion @ 0x180010D30
 * Callers:
 *     <none>
 * Callees:
 *     HIDSM_AddEvent @ 0x1800114A0 (HIDSM_AddEvent.c)
 *     HidpFdoUpdatePdosInStableState @ 0x18001240C (HidpFdoUpdatePdosInStableState.c)
 */

void __fastcall HidpPdoPowerUpPoCompletion(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a4 + 464), 0xFFFFFFFF) == 1 )
  {
    LOBYTE(a2) = 1;
    HidpFdoUpdatePdosInStableState(a4, a2);
    HIDSM_AddEvent((PVOID)(a4 + 704));
  }
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a4 + 640), (PVOID)0x50444954, 0x20u);
}
