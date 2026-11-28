/*
 * XREFs of ?_HasEntries@CMultimonWallpaperState@@QEAA_NW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG@Z @ 0x1805030D4
 * Callers:
 *     ?_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG_N@Z @ 0x1800EAE8C (-_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@P.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z @ 0x1804FF8A8 (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@.c)
 */

char __fastcall CMultimonWallpaperState::_HasEntries(__int64 a1, int a2, int a3, const unsigned __int16 *a4)
{
  char v4; // di
  int i; // ebx
  struct _DPA *v10; // rcx
  int v11; // eax
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // rsi

  v4 = 0;
  for ( i = 0; ; ++i )
  {
    v10 = *(struct _DPA **)a1;
    v11 = *(_QWORD *)a1 ? *(_DWORD *)v10 : 0;
    if ( i >= v11 )
      break;
    Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)DPA_GetPtr(v10, i);
    if ( CMultimonWallpaperState::CMultimonWallpaperEntry::ConsiderEntry(Ptr, a3, a4, *(_DWORD *)(a1 + 344), 0)
      && *((_QWORD *)Ptr + 341)
      && (!a2 || a2 == *((_DWORD *)Ptr + 685)) )
    {
      return 1;
    }
  }
  return v4;
}
