/*
 * XREFs of ??_ECDCompDesktopThumbnail@@UEAAPEAXI@Z @ 0x1802448D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompDesktopThumbnail@@UEAA@XZ @ 0x1802444E0 (--1CDCompDesktopThumbnail@@UEAA@XZ.c)
 */

CDCompDesktopThumbnail *__fastcall CDCompDesktopThumbnail::`vector deleting destructor'(
        CDCompDesktopThumbnail *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CDCompDesktopThumbnail::~CDCompDesktopThumbnail(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
