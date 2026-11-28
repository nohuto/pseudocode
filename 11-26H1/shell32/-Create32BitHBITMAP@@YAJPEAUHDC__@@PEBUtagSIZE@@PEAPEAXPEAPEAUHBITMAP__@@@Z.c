/*
 * XREFs of ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x180136034
 * Callers:
 *     CreateHBITMAPFromStream @ 0x18006F210 (CreateHBITMAPFromStream.c)
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x180131894 (-_AddInfoToWindow@CDragDropHelper@@AEAAJXZ.c)
 *     ?_EnsureWorkArea@CSprocketsAdorner@@IEAAJHPEAUHDC__@@@Z @ 0x18013280C (-_EnsureWorkArea@CSprocketsAdorner@@IEAAJHPEAUHDC__@@@Z.c)
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x180135464 (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP.c)
 *     ?_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z @ 0x1801F465C (-_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z.c)
 *     ?RescaleDragImageForTargetMonitor@CDragDropHelper@@AEAAJPEA_N@Z @ 0x1802F4690 (-RescaleDragImageForTargetMonitor@CDragDropHelper@@AEAAJPEA_N@Z.c)
 *     ?_LoadLayeredBitmapBits@CDragDropHelper@@AEAAJPEAXH@Z @ 0x1802F5080 (-_LoadLayeredBitmapBits@CDragDropHelper@@AEAAJPEAXH@Z.c)
 *     ?s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z @ 0x1802F56BC (-s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1802F5D60 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 *     ?DrawNativeThumbnail@CItemThumbnail@@AEAAJPEAUHDC__@@UtagPOINT@@UtagSIZE@@@Z @ 0x1803DFFF0 (-DrawNativeThumbnail@CItemThumbnail@@AEAAJPEAUHDC__@@UtagPOINT@@UtagSIZE@@@Z.c)
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x18053BAB0 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?SetForeground@CStackComposer@@UEAAJKH@Z @ 0x18053C5B0 (-SetForeground@CStackComposer@@UEAAJKH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall Create32BitHBITMAP(HDC a1, const struct tagSIZE *a2, void **a3, HBITMAP *a4)
{
  HDC DC; // rbx
  __int64 result; // rax
  BITMAPINFO pbmi; // [rsp+30h] [rbp-68h] BYREF

  *a4 = 0LL;
  *(struct tagSIZE *)&pbmi.bmiHeader.biWidth = *a2;
  pbmi.bmiHeader.biSize = 40;
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
  if ( a1 )
  {
    DC = a1;
  }
  else
  {
    DC = GetDC(0LL);
    if ( !DC )
      goto LABEL_5;
  }
  *a4 = CreateDIBSection(DC, &pbmi, 0, a3, 0LL, 0);
  if ( a1 != DC )
    ReleaseDC(0LL, DC);
LABEL_5:
  result = 2147942414LL;
  if ( *a4 )
    return 0LL;
  return result;
}
