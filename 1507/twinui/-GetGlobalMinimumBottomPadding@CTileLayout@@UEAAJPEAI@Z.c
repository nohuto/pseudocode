/*
 * XREFs of ?GetGlobalMinimumBottomPadding@CTileLayout@@UEAAJPEAI@Z @ 0x1805956A0
 * Callers:
 *     ?GetGlobalMinimumBottomPadding@CTileLayout@@W7EAAJPEAI@Z @ 0x1801618C0 (-GetGlobalMinimumBottomPadding@CTileLayout@@W7EAAJPEAI@Z.c)
 * Callees:
 *     ?s_GetActualBottomPadding@CTileLayout@@CAIIPEBVCTileLayoutMetrics@@@Z @ 0x180134220 (-s_GetActualBottomPadding@CTileLayout@@CAIIPEBVCTileLayoutMetrics@@@Z.c)
 */

__int64 __fastcall CTileLayout::GetGlobalMinimumBottomPadding(CTileLayout *this, unsigned int *a2)
{
  signed int ActualBottomPadding; // eax
  signed int v5; // edi

  ActualBottomPadding = CTileLayout::s_GetActualBottomPadding(
                          *((_DWORD *)this + 135),
                          (CTileLayout *)((char *)this + 108));
  v5 = ActualBottomPadding;
  if ( *((_DWORD *)this + 115) != 5 )
  {
    ActualBottomPadding = CTileLayout::s_GetActualBottomPadding(
                            *((_DWORD *)this + 135),
                            (CTileLayout *)((char *)this + 300));
    if ( v5 < ActualBottomPadding )
      ActualBottomPadding = v5;
  }
  *a2 = ActualBottomPadding;
  return 0LL;
}
