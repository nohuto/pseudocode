/*
 * XREFs of ?SetTileBranding@CTileItem@@UEAAXW4TILE_BRANDING@@@Z @ 0x180154ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileItem::SetTileBranding(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 140) = a2;
}
