/*
 * XREFs of ?IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QEBA_NXZ
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z
 * Callees:
 *     ?IsMonitorPrimary@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NXZ
 *     DPA_GetPtr
 */

char __fastcall CMultimonWallpaperState::IsLastUpdatedMonitorPrimary(HDPA *this)
{
  INT_PTR v1; // rdx
  char result; // al
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // rax

  v1 = *((int *)this + 87);
  result = 0;
  if ( (int)v1 >= 0 )
  {
    Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)DPA_GetPtr(*this, v1);
    return CMultimonWallpaperState::CMultimonWallpaperEntry::IsMonitorPrimary(Ptr);
  }
  return result;
}
