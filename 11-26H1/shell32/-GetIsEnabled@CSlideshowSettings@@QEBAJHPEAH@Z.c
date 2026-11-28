/*
 * XREFs of ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x180106BE4
 * Callers:
 *     ?DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180587BB0 (-DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?LightRefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1805883A0 (-LightRefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x180106C30 (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ.c)
 */

__int64 __fastcall CSlideshowSettings::GetIsEnabled(CSlideshowSettings *this, __int64 a2, int *a3)
{
  int v5; // eax
  unsigned int v6; // edx

  v5 = CSlideshowSettings::s_PolicyAllowsSlideshow();
  v6 = v5;
  if ( v5 )
  {
    if ( v5 >= 0 )
    {
      *a3 = 0;
      return 0;
    }
  }
  else
  {
    v6 = 0;
    *a3 = (*((_BYTE *)this + 24) & 4) != 0;
  }
  return v6;
}
