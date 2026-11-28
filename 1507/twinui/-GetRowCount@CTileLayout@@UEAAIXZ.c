/*
 * XREFs of ?GetRowCount@CTileLayout@@UEAAIXZ @ 0x1805965D0
 * Callers:
 *     ?GetRowCount@CTileLayout@@W7EAAIXZ @ 0x180161A30 (-GetRowCount@CTileLayout@@W7EAAIXZ.c)
 * Callees:
 *     ceil_0 @ 0x18014A1F2 (ceil_0.c)
 */

__int64 __fastcall CTileLayout::GetRowCount(CTileLayout *this)
{
  return (unsigned int)(int)ceil_0((double)*((int *)this + 125) / (double)*((int *)this + 41));
}
