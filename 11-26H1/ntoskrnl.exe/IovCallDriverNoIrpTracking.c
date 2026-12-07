/*
 * XREFs of IovCallDriverNoIrpTracking
 * Callers:
 *     IovCallDriver
 * Callees:
 *     IopfCallDriver
 */

__int64 __fastcall IovCallDriverNoIrpTracking(__int64 a1, IRP *a2)
{
  return IopfCallDriver(a1, a2);
}
