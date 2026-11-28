/*
 * XREFs of ?OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z @ 0x1801E6A60
 * Callers:
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x1801E99DC (-HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z.c)
 * Callees:
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x18015EF24 (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x18015EF68 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x1802270DC (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CSlideshow::OnWallpaperChanged(CSlideshow *this, __int64 a2, __int64 a3)
{
  CSlideshowWorker *Worker; // rsi
  __int64 v7; // rdi
  __int64 v8; // rdi
  bool v9; // zf
  __int128 lParam; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+30h] [rbp-28h]

  Worker = CSlideshow::_GetWorker(this);
  if ( Worker )
  {
    v7 = a2 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 == 1 )
        {
          *((_BYTE *)this + 96) = 1;
          if ( *((_BYTE *)this + 97) )
          {
            if ( *((_BYTE *)this + 98) )
            {
              *((_QWORD *)&lParam + 1) = 0LL;
              *(_QWORD *)&lParam = CSlideshowWorker::WallpaperChangedWorkItem;
              v11 = 0;
              CSlideshow::_QueueWorkItem((__int64)this, &lParam, 0LL, 0);
            }
          }
          *((_BYTE *)this + 98) = 0;
        }
      }
      else
      {
        *((_BYTE *)this + 97) = 1;
        if ( *((_BYTE *)this + 96) )
        {
          *((_QWORD *)&lParam + 1) = 0LL;
          *(_QWORD *)&lParam = CSlideshowWorker::WallpaperChangedWorkItem;
          v11 = 0;
          CSlideshow::_QueueWorkItem((__int64)this, &lParam, 0LL, 0);
        }
      }
    }
    else
    {
      *((_QWORD *)&lParam + 1) = 0LL;
      *(_QWORD *)&lParam = CSlideshowWorker::BeginWallpaperChangeWorkItem;
      v11 = 0;
      CSlideshow::_QueueWorkItem((__int64)this, &lParam, a3, 2);
      *((_WORD *)this + 48) = 0;
      *((_BYTE *)this + 98) = 1;
    }
    CSlideshowWorker::Release(Worker);
  }
  else if ( a2 == 2 )
  {
    v9 = (*((_BYTE *)this + 56) & 0x20) == 0;
    *((_QWORD *)&lParam + 1) = 0LL;
    if ( v9 )
    {
      *(_QWORD *)&lParam = 1LL;
      EnumWindows((WNDENUMPROC)UpdatePersonalizationWindowsProc, (LPARAM)&lParam);
    }
    else
    {
      v11 = 0;
      *(_QWORD *)&lParam = CSlideshowWorker::KillDisabledSlideshowWorkItem;
      CSlideshow::_QueueWorkItem((__int64)this, &lParam, 0LL, 0);
      *((_BYTE *)this + 56) &= ~0x20u;
    }
  }
}
