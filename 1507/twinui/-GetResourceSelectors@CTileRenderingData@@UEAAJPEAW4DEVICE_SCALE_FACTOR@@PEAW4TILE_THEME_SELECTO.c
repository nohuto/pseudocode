/*
 * XREFs of ?GetResourceSelectors@CTileRenderingData@@UEAAJPEAW4DEVICE_SCALE_FACTOR@@PEAW4TILE_THEME_SELECTOR@@@Z @ 0x180154FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileRenderingData::GetResourceSelectors(
        enum DEVICE_SCALE_FACTOR *this,
        enum DEVICE_SCALE_FACTOR *a2,
        enum DEVICE_SCALE_FACTOR *a3)
{
  *a2 = this[29];
  *a3 = this[31];
  return 0LL;
}
