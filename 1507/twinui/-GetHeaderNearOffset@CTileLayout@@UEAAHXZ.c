/*
 * XREFs of ?GetHeaderNearOffset@CTileLayout@@UEAAHXZ @ 0x180161940
 * Callers:
 *     ?GetHeaderNearOffset@CTileLayout@@W7EAAHXZ @ 0x180161950 (-GetHeaderNearOffset@CTileLayout@@W7EAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileLayout::GetHeaderNearOffset(CTileLayout *this)
{
  return *((unsigned int *)this + 54);
}
