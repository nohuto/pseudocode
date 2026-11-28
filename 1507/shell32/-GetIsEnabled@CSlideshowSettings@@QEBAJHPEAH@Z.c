/*
 * XREFs of ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x180036094
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180069FF8 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?LightRefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180584CF0 (-LightRefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180585650 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x1800361F4 (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ.c)
 */

__int64 __fastcall CSlideshowSettings::GetIsEnabled(CSlideshowSettings *this, __int64 a2, int *a3)
{
  __int64 result; // rax

  result = CSlideshowSettings::s_PolicyAllowsSlideshow();
  if ( (_DWORD)result )
  {
    if ( (int)result >= 0 )
    {
      *a3 = 0;
      return 0LL;
    }
  }
  else
  {
    *a3 = (*((unsigned __int8 *)this + 24) >> 2) & 1;
  }
  return result;
}
