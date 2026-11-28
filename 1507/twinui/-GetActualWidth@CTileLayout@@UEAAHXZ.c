/*
 * XREFs of ?GetActualWidth@CTileLayout@@UEAAHXZ @ 0x180063260
 * Callers:
 *     ?_OnLayoutSizeChanged@CTileController@@AEAAXXZ @ 0x180115384 (-_OnLayoutSizeChanged@CTileController@@AEAAXXZ.c)
 *     ?SetSize@CTileView@@UEAAJHHHH@Z @ 0x18011A100 (-SetSize@CTileView@@UEAAJHHHH@Z.c)
 *     ?GetDesiredSize@CStartMenuHost@@UEAAXPEAUtagSIZE@@@Z @ 0x180121530 (-GetDesiredSize@CStartMenuHost@@UEAAXPEAUtagSIZE@@@Z.c)
 *     ?GetActualWidth@CTileLayout@@W7EAAHXZ @ 0x1801617B0 (-GetActualWidth@CTileLayout@@W7EAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileLayout::GetActualWidth(CTileLayout *this)
{
  return *((unsigned int *)this + 141);
}
