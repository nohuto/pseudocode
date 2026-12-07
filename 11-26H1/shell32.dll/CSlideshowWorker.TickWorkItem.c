/*
 * XREFs of ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ
 *     ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z
 *     ?PostSlideshowMessage@@YAJI_K_J@Z
 *     ?s_GetCurrentSystemTime@CSlideshowWorker@@CAJPEA_K@Z
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ
 *     ?SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 *     McTemplateU0zqqq_EtwEventWriteTransfer
 */

__int64 __fastcall CSlideshowWorker::TickWorkItem(CSlideshowWorker *this, unsigned int *a2, __int64 a3)
{
  char v4; // r15
  BOOL v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  int Interval; // ebx
  bool v10; // si
  int v11; // esi
  LPARAM TransitionAnimationDuration; // rdx
  CSlideshowSettings *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v17; // [rsp+30h] [rbp-268h] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+38h] [rbp-260h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-248h] BYREF

  *a2 = 0;
  v4 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &Shell_DesktopBackgroundSlideshow_Tick_Start, a3, 1u, &v18);
  }
  v6 = CSlideshowSettings::s_PolicyAllowsSlideshow();
  Interval = v6;
  if ( v6 )
  {
    if ( v6 < 0 )
    {
      goto LABEL_22;
    }
    Interval = 0;
LABEL_21:
    *((_BYTE *)this + 592) = 1;
    goto LABEL_22;
  }
  if ( (*((_BYTE *)this + 40) & 4) == 0 )
  {
    goto LABEL_21;
  }
  if ( CSlideshow::s_GetCurrentWallpaper(pszPath) < 0 || !PathFileExistsW(pszPath) )
  {
    pszPath[0] = 0;
  }
  v10 = 0;
  if ( !UpdateWallpaperTransition(4, 0LL) )
  {
    v10 = UpdateWallpaperTransition(2, 0LL) >= 0;
  }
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
  PostSlideshowMessage();
  if ( !v4 )
  {
    v17 = 0;
    Interval = CSlideshowSettings::GetInterval((CSlideshowWorker *)((char *)this + 16), &v17);
    if ( Interval >= 0 )
    {
      if ( v17 >= 0x493E0 )
      {
        v18.Ptr = 0LL;
        if ( (int)CSlideshowWorker::s_GetCurrentSystemTime((_FILETIME *)&v18) >= 0 )
        {
          CSlideshowSettings::SetLastTickTime(v13, v18.Ptr);
        }
      }
      *a2 = CSlideshowWorker::_RoundNextTick(this, v17);
    }
  }
LABEL_22:
  _InterlockedExchange((volatile __int32 *)this + 1, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v7, &Shell_DesktopBackgroundSlideshow_Tick_Stop, v8, 1u, &v18);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McTemplateU0zqqq_EtwEventWriteTransfer(v15, v14, L"CSlideshowWorker::TickWorkItem", Interval, *a2, v4);
    }
  }
  return (unsigned int)Interval;
}
