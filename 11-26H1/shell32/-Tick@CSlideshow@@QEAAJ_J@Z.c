/*
 * XREFs of ?Tick@CSlideshow@@QEAAJ_J@Z @ 0x18015EE5C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFE48 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x1801E99DC (-HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z.c)
 *     ?AdvanceSlideshow@CDesktopWallpaper@@UEAAJPEBGW4DESKTOP_SLIDESHOW_DIRECTION@@@Z @ 0x1805059C0 (-AdvanceSlideshow@CDesktopWallpaper@@UEAAJPEBGW4DESKTOP_SLIDESHOW_DIRECTION@@@Z.c)
 * Callees:
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x18015EF24 (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x18015EF68 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x1802270DC (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 */

__int64 __fastcall CSlideshow::Tick(CSlideshow *this, __int64 a2)
{
  unsigned int v4; // esi
  volatile signed __int32 *Worker; // rdi
  UINT_PTR v7; // rdx
  HWND v8; // rcx
  _QWORD v9[2]; // [rsp+20h] [rbp-48h] BYREF
  int v10; // [rsp+30h] [rbp-38h]

  v4 = -2147418113;
  Worker = (volatile signed __int32 *)CSlideshow::_GetWorker(this);
  if ( Worker )
  {
    v7 = *((_QWORD *)this + 4);
    v8 = (HWND)*((_QWORD *)this + 3);
    *((_BYTE *)this + 56) &= ~0x10u;
    KillTimer(v8, v7);
    if ( !_InterlockedCompareExchange(Worker + 1, 1, 0) )
    {
      v9[1] = 0LL;
      v9[0] = CSlideshowWorker::TickWorkItem;
      v10 = 0;
      v4 = ((__int64 (__fastcall *)(CSlideshow *, _QWORD *, __int64, _QWORD))CSlideshow::_QueueWorkItem)(
             this,
             v9,
             a2,
             0LL);
    }
    CSlideshowWorker::Release((CSlideshowWorker *)Worker);
  }
  return v4;
}
