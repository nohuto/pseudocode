/*
 * XREFs of ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z
 * Callers:
 *     ?DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?LightRefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callees:
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ
 */

__int64 __fastcall CSlideshowSettings::GetIsEnabled(CSlideshowSettings *this, __int64 a2, int *a3)
{
  BOOL v5; // eax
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
