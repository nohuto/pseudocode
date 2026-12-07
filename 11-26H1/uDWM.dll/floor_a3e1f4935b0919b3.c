/*
 * XREFs of floor
 * Callers:
 *     ?GetNonClientAreaMargins@CWindowData@@QEBAXPEAU_MARGINS@@@Z
 *     ?RoundToNearestInt@@YAHN@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
double __cdecl floor(double X)
{
  return __imp_floor(X);
}
