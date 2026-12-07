/*
 * XREFs of ?GetMonitorAt@CMultimonWallpaperState@@QEAAPEAUHMONITOR__@@H@Z
 * Callers:
 *     ?UpdateAllVideoWallpapers@CWallpaperRenderer@@QEAAXXZ
 * Callees:
 *     DPA_GetPtr
 */

HMONITOR __fastcall CMultimonWallpaperState::GetMonitorAt(HDPA *this, int a2)
{
  HMONITOR result; // rax

  result = (HMONITOR)DPA_GetPtr(*this, a2);
  if ( result )
  {
    return (HMONITOR)*((_QWORD *)result + 341);
  }
  return result;
}
