/*
 * XREFs of ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z
 * Callees:
 *     ?_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG_N@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     DPA_GetPtr
 */

__int64 __fastcall CMultimonWallpaperState::UpdateNextMonitor(__int64 a1, int *a2, int a3, char a4)
{
  int ImageOrientation; // edi
  int v8; // r15d
  unsigned __int16 *v9; // rbp
  int NextMonitor; // ebx
  unsigned int v11; // edi
  CTranscodedImage *ImageAt; // rax
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( (unsigned int)(a3 - 3) <= 1 )
  {
    ImageOrientation = CMultimonWallpaperState::GetImageOrientation(a1, a2, 0);
  }
  else
  {
    ImageOrientation = 0;
  }
  v8 = *(_DWORD *)(a1 + 348);
  v9 = (unsigned __int16 *)a2 + 5;
  NextMonitor = CMultimonWallpaperState::_GetNextMonitor(a1, v8, ImageOrientation, 0, v9, a4);
  if ( NextMonitor < 0 )
  {
    NextMonitor = CMultimonWallpaperState::_GetNextMonitor(a1, v8, ImageOrientation, 1, v9, a4);
    if ( NextMonitor < 0 )
    {
      NextMonitor = CMultimonWallpaperState::_GetNextMonitor(a1, v8, ImageOrientation, 2, v9, a4);
    }
  }
  v11 = -2147467259;
  if ( NextMonitor >= 0 )
  {
    ImageAt = CMultimonWallpaperState::GetImageAt((HDPA *)a1, NextMonitor);
    v13 = CTranscodedImage::Init(ImageAt, v9, 0, 1);
    v11 = v13;
    if ( v13 >= 0 )
    {
      *((_DWORD *)DPA_GetPtr(*(HDPA *)a1, NextMonitor) + 684) = 0;
      *(_DWORD *)(a1 + 348) = NextMonitor;
      SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", NextMonitor);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4950LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v13);
    }
  }
  return v11;
}
