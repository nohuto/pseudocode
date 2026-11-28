/*
 * XREFs of ?GetFirstGroup@CTileLayout@@UEAAJPEA_K@Z @ 0x180595690
 * Callers:
 *     ?GetFirstGroup@CTileLayout@@W7EAAJPEA_K@Z @ 0x1801618A0 (-GetFirstGroup@CTileLayout@@W7EAAJPEA_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileLayout::GetFirstGroup(CTileLayout *this, unsigned __int64 *a2)
{
  return CTileLayoutContainer<CTileLayoutGroup>::GetFirst((__int64)this + 64, a2);
}
