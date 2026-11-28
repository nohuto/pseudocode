/*
 * XREFs of ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x1801E99DC
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFE48 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x180105138 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180131674 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x18013B908 (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?Tick@CSlideshow@@QEAAJ_J@Z @ 0x18015EE5C (-Tick@CSlideshow@@QEAAJ_J@Z.c)
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x1801C2F74 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z @ 0x1801E6A60 (-OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z.c)
 *     ?FileSourceChanged@CSlideshow@@QEAAXXZ @ 0x180587E2C (-FileSourceChanged@CSlideshow@@QEAAXXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::HandleSlideshowMessage(CSlideshow **this, int a2, int *a3, __int64 a4)
{
  __int64 v4; // rbx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  CSlideshow *v13; // rcx
  CSlideshow *v14; // rcx
  unsigned int IsRunning; // eax
  __int64 v16; // r8
  const EVENT_DESCRIPTOR *v17; // rdx
  CSlideshow *v18; // rcx
  unsigned int v19; // eax
  CSlideshow *v20; // rcx
  unsigned int v21; // eax
  unsigned __int8 v22; // r9
  int *v23; // r8

  v4 = 0LL;
  v8 = a2 - 1325;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            if ( v12 == 1 && CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)this) )
              CSlideshow::OnWallpaperChanged(this[84], (__int64)a3, a4);
          }
          else
          {
            v13 = this[84];
            if ( v13 )
              CSlideshow::FileSourceChanged(v13);
          }
          return v4;
        }
        v14 = this[84];
        if ( v14 )
          IsRunning = CSlideshow::IsRunning(v14, 0LL);
        else
          IsRunning = 0;
        v4 = (int)IsRunning;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
          return v4;
        v16 = IsRunning;
        v17 = (const EVENT_DESCRIPTOR *)&Shell32_CDesktopBrowser_Slideshow_IsRunning_Info;
      }
      else
      {
        v18 = this[84];
        if ( !v18 )
          return v4;
        v19 = CSlideshow::Tick(v18, (int)a4);
        v4 = (int)v19;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
          return v4;
        v16 = v19;
        v17 = (const EVENT_DESCRIPTOR *)&Shell32_CDesktopBrowser_Slideshow_Tick_Manual_Info;
      }
    }
    else
    {
      v20 = this[84];
      if ( !v20 )
        return v4;
      *((_BYTE *)v20 + 56) &= 0xCFu;
      v21 = CSlideshow::_Refresh(v20, 0LL, a3);
      v4 = (int)v21;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
        return v4;
      v16 = v21;
      v17 = (const EVENT_DESCRIPTOR *)&Shell32_CDesktopBrowser_Slideshow_Refresh_Info;
    }
LABEL_29:
    McTemplateU0q_EtwEventWriteTransfer((__int64)v14, v17, v16);
    return v4;
  }
  if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)this) )
  {
    v14 = this[84];
    v22 = *((_BYTE *)v14 + 56);
    v23 = (int *)(v22 | 0x20u);
    if ( a3 )
      v23 = (int *)(*((_BYTE *)v14 + 56) & 0xDF);
    *((_BYTE *)v14 + 56) = (_BYTE)v23;
    if ( v22 != (_BYTE)v23 )
      CSlideshow::_Refresh(v14, 0LL, v23);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v16 = (unsigned int)a3;
      v17 = (const EVENT_DESCRIPTOR *)&Shell32_CDesktopBrowser_Slideshow_Enable_Info;
      goto LABEL_29;
    }
  }
  return v4;
}
