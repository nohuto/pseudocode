/*
 * XREFs of ?GetTotalHeight@CTileLayout@@UEAAIXZ @ 0x180063240
 * Callers:
 *     ?_OnLayoutSizeChanged@CTileController@@AEAAXXZ @ 0x180115384 (-_OnLayoutSizeChanged@CTileController@@AEAAXXZ.c)
 *     ?GetDesiredSize@CStartMenuHost@@UEAAXPEAUtagSIZE@@@Z @ 0x180121530 (-GetDesiredSize@CStartMenuHost@@UEAAXPEAUtagSIZE@@@Z.c)
 *     ?GetTotalHeight@CTileLayout@@W7EAAIXZ @ 0x180161AA0 (-GetTotalHeight@CTileLayout@@W7EAAIXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileLayout::GetTotalHeight(CTileLayout *this)
{
  return (unsigned int)(*((_DWORD *)this + 53)
                      + *((_DWORD *)this + 61)
                      + *((_DWORD *)this + 62)
                      + *((_DWORD *)this + 126));
}
