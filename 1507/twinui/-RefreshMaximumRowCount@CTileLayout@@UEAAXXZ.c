/*
 * XREFs of ?RefreshMaximumRowCount@CTileLayout@@UEAAXXZ @ 0x1801BB300
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMaximumRowCount@CTileLayoutMetrics@@QEBAHXZ @ 0x180118B74 (-GetMaximumRowCount@CTileLayoutMetrics@@QEBAHXZ.c)
 */

void __fastcall CTileLayout::RefreshMaximumRowCount(CTileLayout *this)
{
  *((_DWORD *)this + 8) = CTileLayoutMetrics::GetMaximumRowCount((CTileLayout *)((char *)this + 108));
}
