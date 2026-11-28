/*
 * XREFs of HIDSM_CompletingPnPEventOnIoFlush @ 0x1C0013A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HIDSM_CompletingPnPEventOnIoFlush(__int64 a1)
{
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 960) + 1680LL), 0, 0);
  return 2013LL;
}
