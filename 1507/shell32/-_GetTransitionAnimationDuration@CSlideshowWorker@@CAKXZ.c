/*
 * XREFs of ?_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ @ 0x180585E00
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180585650 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x18004E0F8 (SHRegGetUSDWORDW.c)
 */

__int64 CSlideshowWorker::_GetTransitionAnimationDuration(void)
{
  __int64 result; // rax

  result = (unsigned int)dword_18071A674;
  if ( !dword_18071A674 )
  {
    result = SHRegGetUSDWORDW(
               (__int64)L"Control Panel\\Personalization\\Desktop Slideshow",
               (__int64)L"AnimationDuration",
               0x3E8u);
    if ( (unsigned int)(result - 1) <= 0xF8 )
      result = 250LL;
    dword_18071A674 = result;
  }
  return result;
}
