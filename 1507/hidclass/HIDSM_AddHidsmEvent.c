/*
 * XREFs of HIDSM_AddHidsmEvent @ 0x1C0005918
 * Callers:
 *     HidpStartDevice @ 0x1C001F564 (HidpStartDevice.c)
 *     HidpFdoPnp @ 0x1C0021BF0 (HidpFdoPnp.c)
 *     HidpRemoveDevice @ 0x1C0026A08 (HidpRemoveDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HIDSM_AddHidsmEvent(__int64 a1)
{
  return HIDSM_AddEvent((PVOID)(a1 + 608));
}
