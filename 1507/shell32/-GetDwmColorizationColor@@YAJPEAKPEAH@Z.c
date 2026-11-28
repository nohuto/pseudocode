/*
 * XREFs of ?GetDwmColorizationColor@@YAJPEAKPEAH@Z @ 0x180589810
 * Callers:
 *     ??0CAnimatedWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x1804BCF7C (--0CAnimatedWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_CO.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ConvertColorizationParametersToARGB@@YAXPEAU_DWM_COLORIZATION_PARAMETERS@@PEAK@Z @ 0x1805897A4 (-ConvertColorizationParametersToARGB@@YAXPEAU_DWM_COLORIZATION_PARAMETERS@@PEAK@Z.c)
 */

__int64 __fastcall GetDwmColorizationColor(unsigned int *a1, int *a2)
{
  unsigned int v3; // r10d
  _DWORD v5[8]; // [rsp+20h] [rbp-38h] BYREF

  if ( a1 )
  {
    if ( (int)DwmpGetColorizationParameters(v5, a2) < 0 )
    {
      v5[1] = 0;
      v5[3] = 0;
      v5[0] = -12542210;
      v5[2] = 27;
      v5[4] = 73;
    }
    ConvertColorizationParametersToARGB((struct _DWM_COLORIZATION_PARAMETERS *)v5, a1);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v3;
}
