/*
 * XREFs of ReadCabinetState @ 0x1802B7410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ReadCabinetState(CABINETSTATE *pcs, int cLength)
{
  return __imp_ReadCabinetState(pcs, cLength);
}
