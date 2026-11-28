/*
 * XREFs of ?AdvanceSlideshow@CDesktopWallpaper@@UEAAJPEBGW4DESKTOP_SLIDESHOW_DIRECTION@@@Z @ 0x1805059C0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180131674 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x18013B908 (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?Tick@CSlideshow@@QEAAJ_J@Z @ 0x18015EE5C (-Tick@CSlideshow@@QEAAJ_J@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::AdvanceSlideshow(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // ebx
  unsigned int v5; // eax
  __int64 v6; // rcx

  if ( a2 || a3 )
  {
    return (unsigned int)-2147467263;
  }
  else
  {
    v4 = -2147467259;
    if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)(a1 - 32)) )
    {
      v5 = CSlideshow::Tick(*(CSlideshow **)(a1 + 640), 1LL);
      v4 = v5;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0q_EtwEventWriteTransfer(v6, &Shell32_CDesktopBrowser_Slideshow_Tick_Manual_Info, v5);
    }
  }
  return v4;
}
