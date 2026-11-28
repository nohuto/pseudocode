/*
 * XREFs of ?SetViewMode@CFileSystemElement@@QEAAXW4TOUCHVIEW_VIEW_MODE@@@Z @ 0x1803672E0
 * Callers:
 *     ?CreateTileElement@CFileSystemTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z @ 0x18034B310 (-CreateTileElement@CFileSystemTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@Di.c)
 *     ?ResetImageLoadState@CFileSystemElement@@UEAAJXZ @ 0x180366930 (-ResetImageLoadState@CFileSystemElement@@UEAAJXZ.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?GetViewModeImageSize@CFileSystemTileUtil@@SAJW4TOUCHVIEW_VIEW_MODE@@PEAUVIEW_MODE_IMAGE_SIZE@@@Z @ 0x18057B52C (-GetViewModeImageSize@CFileSystemTileUtil@@SAJW4TOUCHVIEW_VIEW_MODE@@PEAUVIEW_MODE_IMAGE_SIZE@@@.c)
 */

__int64 __fastcall CFileSystemElement::SetViewMode(_DWORD *a1, unsigned int a2)
{
  __int64 v3; // rcx
  __int64 result; // rax
  _DWORD v5[6]; // [rsp+20h] [rbp-18h] BYREF

  a1[220] = a2;
  if ( (int)CFileSystemTileUtil::GetViewModeImageSize(a2, v5) >= 0 )
  {
    a1[221] = v5[0];
    a1[222] = v5[1];
    a1[223] = v5[2];
  }
  result = CLauncherSettings::GetScaleFactorForPart(v3, 0);
  a1[233] = result;
  return result;
}
