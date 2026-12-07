/*
 * XREFs of MiIsFileOnlyPfnImpendingRemoval
 * Callers:
 *     MiGetBadPageResources
 *     MiIsExtentDangling
 *     MiUnlinkBadPages
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiIsFileOnlyPfnImpendingRemoval(__int64 a1)
{
  return (*(_BYTE *)(a1 + 34) & 7) == 5 && *(__int64 *)(a1 + 40) >= 0 && !*(_QWORD *)(a1 + 8) && !*(_QWORD *)(a1 + 16);
}
