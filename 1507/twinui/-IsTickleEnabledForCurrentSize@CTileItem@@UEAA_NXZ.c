/*
 * XREFs of ?IsTickleEnabledForCurrentSize@CTileItem@@UEAA_NXZ @ 0x180332370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CTileItem::IsTickleEnabledForCurrentSize(CTileItem *this)
{
  return TileUtils::IsNotificationCyclingEnabledForTileSize(*((_DWORD *)this + 33), *((_DWORD *)this + 34));
}
