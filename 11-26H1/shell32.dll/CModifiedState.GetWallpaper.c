/*
 * XREFs of ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z
 * Callers:
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z
 *     DPA_GetPtr
 */

__int64 __fastcall CModifiedState::GetWallpaper(HDPA *this, char *a2, unsigned __int16 **a3, bool *a4)
{
  int EntryForMonitor; // eax
  const WCHAR *Ptr; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 result; // rax

  if ( !a2 )
  {
    a2 = (char *)&pszStart;
  }
  EntryForMonitor = CModifiedState::_FindEntryForMonitor((CModifiedState *)this, a2);
  if ( EntryForMonitor < 0 )
  {
    result = 1LL;
    *a4 = 0;
  }
  else
  {
    *a4 = 1;
    Ptr = (const WCHAR *)DPA_GetPtr(this[2], EntryForMonitor);
    return _AllocString<CTCoAllocPolicy>(v10, v9, Ptr, a3);
  }
  return result;
}
