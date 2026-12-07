/*
 * XREFs of ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ
 * Callers:
 *     ?DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?LightRefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callees:
 *     ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z
 *     ?GetLastTickTime@CSlideshowSettings@@QEBAJPEA_K@Z
 *     ?s_GetCurrentSystemTime@CSlideshowWorker@@CAJPEA_K@Z
 *     ?ULongLongSub@@YAJ_K0PEA_K@Z
 *     ?ULongLongToULong@@YAJ_KPEAK@Z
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
    {
      return (unsigned int)CSlideshowWorker::_RoundNextTick(this, v10);
    }
    v10 = 0LL;
    LastTickTime = CSlideshowSettings::GetLastTickTime(v3, &v10);
    v6 = v10;
    v10 = 0LL;
    if ( LastTickTime < 0 )
    {
      v6 = 0LL;
    }
    if ( (int)CSlideshowWorker::s_GetCurrentSystemTime((_FILETIME *)&v10) >= 0 )
    {
      v7 = 0LL;
      v11 = 0LL;
      if ( v10 > v6 )
      {
        if ( (int)ULongLongSub(v10, v6, &v11) < 0 )
        {
          return v2;
        }
        v7 = v11 / 0x2710;
      }
      v8 = 10;
      if ( v4 <= v7 )
      {
        return v8;
      }
      LODWORD(v10) = 0;
      if ( (int)ULongLongToULong(v7, (unsigned int *)&v10) >= 0 && (unsigned int)v4 >= (unsigned int)v10 )
      {
        return (unsigned int)CSlideshowWorker::_RoundNextTick(this, (int)v4 - (int)v10);
      }
    }
  }
  return v2;
}
