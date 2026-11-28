/*
 * XREFs of ?SetScaleFactor@CTileLayout@@UEAAXW4DEVICE_SCALE_FACTOR@@@Z @ 0x180596E70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Reload@CTileLayoutMetrics@@AEAAXXZ @ 0x180599CC8 (-_Reload@CTileLayoutMetrics@@AEAAXXZ.c)
 */

void __fastcall CTileLayout::SetScaleFactor(CTileLayout *this, enum DEVICE_SCALE_FACTOR a2)
{
  CTileLayoutMetrics *v3; // rcx

  v3 = (CTileLayout *)((char *)this + 108);
  *(_DWORD *)v3 = a2;
  CTileLayoutMetrics::_Reload(v3);
  CTileLayout::_InvalidateAll(this);
}
