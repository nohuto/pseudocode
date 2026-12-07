/*
 * XREFs of DxgkChangeVideoMemoryReservation
 * Callers:
 *     <none>
 * Callees:
 *     DxgkChangeVideoMemoryReservationInternal
 */

__int64 __fastcall DxgkChangeVideoMemoryReservation(unsigned int *a1)
{
  return DxgkChangeVideoMemoryReservationInternal(a1, 1, 0LL);
}
