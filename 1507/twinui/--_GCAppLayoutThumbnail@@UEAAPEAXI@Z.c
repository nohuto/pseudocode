/*
 * XREFs of ??_GCAppLayoutThumbnail@@UEAAPEAXI@Z @ 0x180244890
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppLayoutThumbnail@@UEAA@XZ @ 0x1802443EC (--1CAppLayoutThumbnail@@UEAA@XZ.c)
 */

CAppLayoutThumbnail *__fastcall CAppLayoutThumbnail::`scalar deleting destructor'(
        CAppLayoutThumbnail *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CAppLayoutThumbnail::~CAppLayoutThumbnail(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
