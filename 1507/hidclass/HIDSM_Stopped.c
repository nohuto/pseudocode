/*
 * XREFs of HIDSM_Stopped @ 0x1C0013A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HIDSM_Stopped(__int64 a1)
{
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 960) + 1680LL), 0, 0);
  return 1000LL;
}
