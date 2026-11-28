/*
 * XREFs of ?GetContentHorizontalMargin@CTileLayout@@UEAAJPEAH0@Z @ 0x180595400
 * Callers:
 *     ?GetContentHorizontalMargin@CTileLayout@@W7EAAJPEAH0@Z @ 0x180161850 (-GetContentHorizontalMargin@CTileLayout@@W7EAAJPEAH0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileLayout::GetContentHorizontalMargin(CTileLayout *this, int *a2, int *a3)
{
  if ( a2 )
    *a2 = *((_DWORD *)this + 132) - *((_DWORD *)this + 58);
  if ( a3 )
    *a3 = *((_DWORD *)this + 133);
  return 0LL;
}
