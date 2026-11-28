/*
 * XREFs of ?IsValidWallpaperType@@YAHPEBG@Z @ 0x18050DFE0
 * Callers:
 *     ?_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z @ 0x1801D6054 (-_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z.c)
 *     ?_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z @ 0x18051009C (-_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetGraphicFileIndexAux@@YAHPEBGPEBQEBGI@Z @ 0x18050DCD0 (-GetGraphicFileIndexAux@@YAHPEBGPEBQEBGI@Z.c)
 */

__int64 __fastcall IsValidWallpaperType(const unsigned __int16 *a1)
{
  bool v1; // sf
  __int64 result; // rax

  if ( !*a1 )
    return 1LL;
  v1 = (int)GetGraphicFileIndexAux(a1, (const unsigned __int16 *const *)&off_180626968, 6u) < 0;
  result = 0LL;
  if ( !v1 )
    return 1LL;
  return result;
}
