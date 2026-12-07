/*
 * XREFs of ?IsValidWallpaperType@@YAHPEBG@Z
 * Callers:
 *     ?_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z
 *     ?_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z
 * Callees:
 *     ?GetGraphicFileIndexAux@@YAHPEBGPEBQEBGI@Z
 */

__int64 __fastcall IsValidWallpaperType(const unsigned __int16 *a1)
{
  bool v1; // sf
  __int64 result; // rax

  if ( !*a1 )
  {
    return 1LL;
  }
  v1 = (int)GetGraphicFileIndexAux(a1, (const unsigned __int16 *const *)&off_180626968, 6u) < 0;
  result = 0LL;
  if ( !v1 )
  {
    return 1LL;
  }
  return result;
}
