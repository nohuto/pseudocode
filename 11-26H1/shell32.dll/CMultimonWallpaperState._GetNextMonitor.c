/*
 * XREFs of ?_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG_N@Z
 * Callers:
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z
 * Callees:
 *     ?_HasEntries@CMultimonWallpaperState@@QEAA_NW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG@Z
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z
 *     DPA_GetPtr
 */

__int64 __fastcall CMultimonWallpaperState::_GetNextMonitor(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        const unsigned __int16 *a5,
        char a6)
{
  char v10; // di
  int v11; // ebx
  struct _DPA *v12; // rcx
  int v13; // eax
  _QWORD *Ptr; // rsi
  __int64 result; // rax

  v10 = 0;
  v11 = a2;
  do
  {
    v12 = *(struct _DPA **)a1;
    ++v11;
    if ( *(_QWORD *)a1 )
    {
      v13 = *(_DWORD *)v12;
    }
    else
    {
      v13 = 0;
    }
    if ( v11 >= v13 )
    {
      if ( a2 < 0 )
      {
        break;
      }
      v11 = 0;
    }
    Ptr = DPA_GetPtr(v12, v11);
    if ( CMultimonWallpaperState::CMultimonWallpaperEntry::ConsiderEntry(
           (CMultimonWallpaperState::CMultimonWallpaperEntry *)Ptr,
           a4,
           a5,
           *(_DWORD *)(a1 + 344),
           a6) )
    {
      if ( !a3 || Ptr[341] && a3 == *((_DWORD *)Ptr + 685) )
      {
        v10 = 1;
      }
      else if ( !CMultimonWallpaperState::_HasEntries(a1, a3, a4, a5) )
      {
        v10 = 1;
      }
    }
  }
  while ( v11 != a2 && !v10 );
  result = 0xFFFFFFFFLL;
  if ( v10 )
  {
    return (unsigned int)v11;
  }
  return result;
}
