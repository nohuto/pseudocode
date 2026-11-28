/*
 * XREFs of ?GetMonitorAt@CMultimonWallpaperState@@QEAAPEAUHMONITOR__@@H@Z @ 0x180237CD4
 * Callers:
 *     ?UpdateAllVideoWallpapers@CWallpaperRenderer@@QEAAXXZ @ 0x1805027AC (-UpdateAllVideoWallpapers@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 */

HMONITOR __fastcall CMultimonWallpaperState::GetMonitorAt(HDPA *this, int a2)
{
  HMONITOR result; // rax

  result = (HMONITOR)DPA_GetPtr(*this, a2);
  if ( result )
    return (HMONITOR)*((_QWORD *)result + 341);
  return result;
}
