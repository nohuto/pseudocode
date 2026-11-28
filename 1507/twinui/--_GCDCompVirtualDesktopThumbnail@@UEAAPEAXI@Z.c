/*
 * XREFs of ??_GCDCompVirtualDesktopThumbnail@@UEAAPEAXI@Z @ 0x180244910
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompVirtualDesktopThumbnail@@UEAA@XZ @ 0x180244578 (--1CDCompVirtualDesktopThumbnail@@UEAA@XZ.c)
 */

CDCompVirtualDesktopThumbnail *__fastcall CDCompVirtualDesktopThumbnail::`scalar deleting destructor'(
        CDCompVirtualDesktopThumbnail *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CDCompVirtualDesktopThumbnail::~CDCompVirtualDesktopThumbnail(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
