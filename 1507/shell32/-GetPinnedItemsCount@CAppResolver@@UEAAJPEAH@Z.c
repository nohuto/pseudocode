/*
 * XREFs of ?GetPinnedItemsCount@CAppResolver@@UEAAJPEAH@Z @ 0x1800F9120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppResolver::GetPinnedItemsCount(LPVOID *this, int *a2)
{
  return CStartMenuMFU::GetPinnedItemsCount(this + 10, a2);
}
