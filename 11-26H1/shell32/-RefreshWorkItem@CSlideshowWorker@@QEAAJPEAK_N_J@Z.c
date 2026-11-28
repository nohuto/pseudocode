/*
 * XREFs of ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1805884F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ @ 0x180104AD8 (-_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ.c)
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x180105564 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z @ 0x180106498 (-s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z.c)
 *     ??$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z @ 0x180587858 (--$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z.c)
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z @ 0x180587B0C (--_GCSetSlideshowState@@QEAAPEAXI@Z.c)
 *     ?_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AEAAXPEBG@Z @ 0x180588B60 (-_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AEAAXPEBG@Z.c)
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ @ 0x180588C44 (-_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180588E90 (-_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     McTemplateU0zqqq_EtwEventWriteTransfer @ 0x180589318 (McTemplateU0zqqq_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CSlideshowWorker::RefreshWorkItem(
        CSlideshowWorker *this,
        unsigned int *a2,
        char a3,
        struct CSetSlideshowState *a4)
{
  int v8; // edi
  int v9; // eax
  int v10; // edx
  int v11; // ecx
  const unsigned __int16 *v12; // rdx

  *a2 = 0;
  v8 = CSlideshowSettings::Load((CSlideshowWorker *)((char *)this + 16), a4 == 0LL);
  if ( v8 >= 0 )
  {
    if ( a4
      && ((v9 = CSlideshowWorker::_SetSlideshow(this, a4), *((_DWORD *)this + 11) = 4, v8 = v9, v9 < 0)
       || *((_QWORD *)a4 + 1))
      || !CSlideshowWorker::_IsCurrentWallpaperInFileSource(this) )
    {
      *a2 = 10;
      *((_WORD *)this + 36) = 0;
    }
    else if ( !a3 && (int)CSlideshow::s_GetCurrentWallpaper((unsigned __int16 *)this + 36) >= 0 )
    {
      *a2 = CSlideshowWorker::_GetNextTimerDuration(this);
    }
  }
  SafeRelease<CWallpaperCollection>((CWallpaperCollection **)this + 75);
  if ( a4 )
  {
    if ( v8 >= 0 )
    {
      v12 = (const unsigned __int16 *)*((_QWORD *)a4 + 1);
      if ( v12 )
        CSlideshowWorker::_AdvanceSlideshowToWallpaper(this, v12);
    }
    CSetSlideshowState::`scalar deleting destructor'(a4);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0zqqq_EtwEventWriteTransfer(v11, v10, (unsigned int)L"CSlideshowWorker::RefreshWorkItem", v8, *a2, a3);
  return (unsigned int)v8;
}
