/*
 * XREFs of ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180106A00
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ @ 0x1801050E4 (-_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ.c)
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z @ 0x180106498 (-s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z.c)
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x180106508 (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180106820 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x180106C30 (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ.c)
 *     ?SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z @ 0x1801C2748 (-SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z.c)
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z @ 0x1801D1DE0 (-GetInterval@CSlideshowSettings@@QEBAJPEAK@Z.c)
 *     ?PostSlideshowMessage@@YAJI_K_J@Z @ 0x18023FE34 (-PostSlideshowMessage@@YAJI_K_J@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z @ 0x180588DD4 (-_RoundNextTick@CSlideshowWorker@@AEAAKK@Z.c)
 *     ?s_GetCurrentSystemTime@CSlideshowWorker@@CAJPEA_K@Z @ 0x18058908C (-s_GetCurrentSystemTime@CSlideshowWorker@@CAJPEA_K@Z.c)
 *     McTemplateU0zqqq_EtwEventWriteTransfer @ 0x180589318 (McTemplateU0zqqq_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CSlideshowWorker::TickWorkItem(CSlideshowWorker *this, unsigned int *a2, __int64 a3)
{
  char v4; // r15
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  int Interval; // ebx
  bool v10; // si
  int v11; // esi
  LPARAM TransitionAnimationDuration; // rdx
  unsigned __int64 v13; // rdx
  unsigned int v14; // ecx
  __int64 v15; // r8
  CSlideshowSettings *v16; // rcx
  int v17; // edx
  int v18; // ecx
  unsigned int v20; // [rsp+30h] [rbp-268h] BYREF
  unsigned __int64 v21[3]; // [rsp+38h] [rbp-260h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-248h] BYREF

  *a2 = 0;
  v4 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell_DesktopBackgroundSlideshow_Tick_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  v6 = CSlideshowSettings::s_PolicyAllowsSlideshow();
  Interval = v6;
  if ( v6 )
  {
    if ( v6 < 0 )
      goto LABEL_22;
    Interval = 0;
LABEL_21:
    *((_BYTE *)this + 592) = 1;
    goto LABEL_22;
  }
  if ( (*((_BYTE *)this + 40) & 4) == 0 )
    goto LABEL_21;
  if ( (int)CSlideshow::s_GetCurrentWallpaper(pszPath) < 0 || !PathFileExistsW(pszPath) )
    pszPath[0] = 0;
  v10 = 0;
  if ( !UpdateWallpaperTransition(4, 0LL) )
    v10 = UpdateWallpaperTransition(2, 0LL) >= 0;
  CSlideshowWorker::_SendImages(this, pszPath, 0);
  if ( v10 )
  {
    v11 = 3;
    TransitionAnimationDuration = (unsigned int)CSlideshowWorker::_GetTransitionAnimationDuration();
  }
  else
  {
    v11 = 14;
    TransitionAnimationDuration = 0LL;
  }
  UpdateWallpaperTransition(v11, TransitionAnimationDuration);
  PostSlideshowMessage(v14, v13, v15);
  if ( !v4 )
  {
    v20 = 0;
    Interval = CSlideshowSettings::GetInterval((CSlideshowWorker *)((char *)this + 16), &v20);
    if ( Interval >= 0 )
    {
      if ( v20 >= 0x493E0 )
      {
        v21[0] = 0LL;
        if ( (int)CSlideshowWorker::s_GetCurrentSystemTime(v21) >= 0 )
          CSlideshowSettings::SetLastTickTime(v16, v21[0]);
      }
      *a2 = CSlideshowWorker::_RoundNextTick(this, v20);
    }
  }
LABEL_22:
  _InterlockedExchange((volatile __int32 *)this + 1, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      &Shell_DesktopBackgroundSlideshow_Tick_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v21);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0zqqq_EtwEventWriteTransfer(
        v18,
        v17,
        (unsigned int)L"CSlideshowWorker::TickWorkItem",
        Interval,
        *a2,
        v4);
  }
  return (unsigned int)Interval;
}
