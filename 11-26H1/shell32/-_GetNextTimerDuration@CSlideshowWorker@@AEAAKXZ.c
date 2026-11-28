/*
 * XREFs of ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ @ 0x180588C44
 * Callers:
 *     ?DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180587BB0 (-DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?LightRefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1805883A0 (-LightRefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1805884F0 (-RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180588950 (-StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ?ULongLongToULong@@YAJ_KPEAK@Z @ 0x180151510 (-ULongLongToULong@@YAJ_KPEAK@Z.c)
 *     ?ULongLongSub@@YAJ_K0PEA_K@Z @ 0x1801C3484 (-ULongLongSub@@YAJ_K0PEA_K@Z.c)
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z @ 0x1801D1DE0 (-GetInterval@CSlideshowSettings@@QEBAJPEAK@Z.c)
 *     ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z @ 0x180588DD4 (-_RoundNextTick@CSlideshowWorker@@AEAAKK@Z.c)
 *     ?s_GetCurrentSystemTime@CSlideshowWorker@@CAJPEA_K@Z @ 0x18058908C (-s_GetCurrentSystemTime@CSlideshowWorker@@CAJPEA_K@Z.c)
 *     ?GetLastTickTime@CSlideshowSettings@@QEBAJPEA_K@Z @ 0x18058A0A0 (-GetLastTickTime@CSlideshowSettings@@QEBAJPEA_K@Z.c)
 */

__int64 __fastcall CSlideshowWorker::_GetNextTimerDuration(CSlideshowWorker *this)
{
  unsigned int v2; // edi
  CSlideshowSettings *v3; // rcx
  unsigned __int64 v4; // rbx
  int LastTickTime; // eax
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rcx
  unsigned int v8; // edx
  unsigned __int64 v10; // [rsp+40h] [rbp+20h] BYREF
  unsigned __int64 v11; // [rsp+48h] [rbp+28h] BYREF

  v2 = 0;
  LODWORD(v10) = 0;
  if ( (int)CSlideshowSettings::GetInterval((CSlideshowWorker *)((char *)this + 16), (unsigned int *)&v10) >= 0 )
  {
    v4 = (unsigned int)v10;
    if ( (unsigned int)v10 < 0x493E0 )
      return CSlideshowWorker::_RoundNextTick(this, v10);
    v10 = 0LL;
    LastTickTime = CSlideshowSettings::GetLastTickTime(v3, &v10);
    v6 = v10;
    v10 = 0LL;
    if ( LastTickTime < 0 )
      v6 = 0LL;
    if ( (int)CSlideshowWorker::s_GetCurrentSystemTime(&v10) >= 0 )
    {
      v7 = 0LL;
      v11 = 0LL;
      if ( v10 > v6 )
      {
        if ( (int)ULongLongSub(v10, v6, &v11) < 0 )
          return v2;
        v7 = v11 / 0x2710;
      }
      v8 = 10;
      if ( v4 <= v7 )
        return v8;
      LODWORD(v10) = 0;
      if ( (int)ULongLongToULong(v7, (unsigned int *)&v10) >= 0 && (unsigned int)v4 >= (unsigned int)v10 )
        return CSlideshowWorker::_RoundNextTick(this, v4 - v10);
    }
  }
  return v2;
}
