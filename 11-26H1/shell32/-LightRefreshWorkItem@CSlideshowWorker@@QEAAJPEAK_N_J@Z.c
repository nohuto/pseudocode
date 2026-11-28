/*
 * XREFs of ?LightRefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1805883A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x180106BE4 (-GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z.c)
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ @ 0x180588C44 (-_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ.c)
 */

__int64 __fastcall CSlideshowWorker::LightRefreshWorkItem(
        CSlideshowWorker *this,
        unsigned int *a2,
        char a3,
        unsigned int NextTimerDuration)
{
  int IsEnabled; // esi
  int v10; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0;
  v10 = 0;
  IsEnabled = CSlideshowSettings::GetIsEnabled((CSlideshowWorker *)((char *)this + 16), (__int64)a2, &v10);
  if ( IsEnabled >= 0 && v10 && !a3 )
  {
    if ( CSlideshowWorker::_GetNextTimerDuration(this) > NextTimerDuration )
      NextTimerDuration = CSlideshowWorker::_GetNextTimerDuration(this);
    *a2 = NextTimerDuration;
  }
  return (unsigned int)IsEnabled;
}
