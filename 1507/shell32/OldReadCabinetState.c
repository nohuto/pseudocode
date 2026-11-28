/*
 * XREFs of OldReadCabinetState @ 0x1801E8D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall OldReadCabinetState(CABINETSTATE *a1)
{
  return ReadCabinetState(a1, 12);
}
