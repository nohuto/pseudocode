/*
 * XREFs of ?_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ @ 0x1801050E4
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180106A00 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1801057B0 (SHRegGetUSDWORDW.c)
 */

__int64 CSlideshowWorker::_GetTransitionAnimationDuration(void)
{
  unsigned int USDWORDW; // ecx

  USDWORDW = dword_18072AECC;
  if ( !dword_18072AECC )
  {
    USDWORDW = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"AnimationDuration");
    dword_18072AECC = USDWORDW;
    if ( USDWORDW - 1 <= 0xF8 )
    {
      USDWORDW = 250;
      dword_18072AECC = 250;
    }
  }
  return USDWORDW;
}
