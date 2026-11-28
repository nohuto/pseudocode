/*
 * XREFs of ?GetBlurDownscaleFactor@@YAIXZ @ 0x180202BE4
 * Callers:
 *     ?EnsureBlurBrush@CWallpaperWindow@@IEAAXXZ @ 0x180201DCC (-EnsureBlurBrush@CWallpaperWindow@@IEAAXXZ.c)
 *     ?CalcBlurSizeMultiplier@@YAMUtagSIZE@@I@Z @ 0x180202B88 (-CalcBlurSizeMultiplier@@YAMUtagSIZE@@I@Z.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1801057B0 (SHRegGetUSDWORDW.c)
 */

__int64 GetBlurDownscaleFactor(void)
{
  __int64 result; // rax
  unsigned int USDWORDW; // ecx

  result = (unsigned int)dword_18072A368;
  if ( !dword_18072A368 )
  {
    USDWORDW = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"Quality", 4u);
    result = 30LL;
    if ( USDWORDW <= 0x1E )
    {
      result = USDWORDW;
      if ( !USDWORDW )
        result = 1LL;
    }
    dword_18072A368 = result;
  }
  return result;
}
