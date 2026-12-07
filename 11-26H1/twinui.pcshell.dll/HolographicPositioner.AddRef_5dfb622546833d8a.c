/*
 * XREFs of ?AddRef@HolographicPositioner@@WIA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@HolographicPositioner@@UEAAKXZ
 */

__int64 __fastcall HolographicPositioner::AddRef(__int64 a1, volatile int *a2)
{
  return HolographicPositioner::AddRef((HolographicPositioner *)(a1 - 128), a2);
}
