/*
 * XREFs of ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x1804B5414
 * Callers:
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBUtagRECT@@PEBG@Z @ 0x1804B54E0 (-SetWallpaper@CModifiedState@@QEAAJPEBUtagRECT@@PEBG@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804B5580 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     DPA_EnumCallback @ 0x180038BF0 (DPA_EnumCallback.c)
 *     DPA_DeleteAllPtrs @ 0x180052380 (DPA_DeleteAllPtrs.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1804B3F8C (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ?_AppendEntryForMonitor@CModifiedState@@AEAAJPEBG0@Z @ 0x1804B5740 (-_AppendEntryForMonitor@CModifiedState@@AEAAJPEBG0@Z.c)
 *     ?_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z @ 0x1804B5AA0 (-_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z.c)
 */

int __fastcall CModifiedState::SetWallpaper(CFileSource **this, const unsigned __int16 *a2, unsigned __int16 *a3)
{
  struct _DPA *v6; // rcx
  const unsigned __int16 *v7; // rdx
  int EntryForMonitor; // eax
  WCHAR *v9; // rdi
  char *Ptr; // rax

  *(_DWORD *)this |= 1u;
  if ( (*(_DWORD *)this & 0x8000) == 0 )
  {
    *(_DWORD *)this |= 8u;
    SafeRelease<CFileSource>(this + 5);
  }
  if ( !a2 )
  {
    if ( (*(_DWORD *)this & 0x8000) == 0 )
    {
      DPA_EnumCallback(this[2], (PFNDAENUMCALLBACK)DPA_DeleteCB<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>, 0LL);
      v6 = this[2];
      if ( v6 )
        g_pfn_DPA_DeleteAllPtrs(v6);
    }
    v7 = &pvParam;
    return CModifiedState::_AppendEntryForMonitor((CModifiedState *)this, v7, a3);
  }
  EntryForMonitor = CModifiedState::_FindEntryForMonitor((CModifiedState *)this, a2);
  if ( EntryForMonitor < 0 )
  {
    v7 = a2;
    return CModifiedState::_AppendEntryForMonitor((CModifiedState *)this, v7, a3);
  }
  v9 = (WCHAR *)&pvParam;
  if ( a3 )
    v9 = a3;
  Ptr = (char *)g_pfn_DPA_GetPtr(this[2], EntryForMonitor);
  return StringCchCopyW(Ptr, 260LL, (char *)v9);
}
