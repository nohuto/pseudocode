/*
 * XREFs of ?GetBlurDownscaleFactor@@YAIXZ
 * Callers:
 *     ?CalcBlurSizeMultiplier@@YAMUtagSIZE@@I@Z
 *     ?EnsureBlurBrush@CWallpaperWindow@@IEAAXXZ
 * Callees:
 *     SHRegGetUSDWORDW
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
      {
        result = 1LL;
      }
    }
    dword_18072A368 = result;
  }
  return result;
}
