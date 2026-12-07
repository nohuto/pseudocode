/*
 * XREFs of ?IsOfType@CYCbCrSurface@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CYCbCrSurface::IsOfType(__int64 a1, int a2)
{
  return ((a2 - 35) & 0xFFFFFF7F) == 0;
}
