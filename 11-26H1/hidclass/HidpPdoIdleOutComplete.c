/*
 * XREFs of HidpPdoIdleOutComplete @ 0x1800109F0
 * Callers:
 *     <none>
 * Callees:
 *     HIDSM_AddEvent @ 0x1800114A0 (HIDSM_AddEvent.c)
 */

void __fastcall HidpPdoIdleOutComplete(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a4 + 464), 0xFFFFFFFF) == 1 )
    HIDSM_AddEvent((PVOID)(a4 + 704));
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a4 + 640), (PVOID)0x50444954, 0x20u);
}
