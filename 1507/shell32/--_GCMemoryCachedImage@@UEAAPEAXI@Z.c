/*
 * XREFs of ??_GCMemoryCachedImage@@UEAAPEAXI@Z @ 0x180151930
 * Callers:
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x180151838 (--1CWallpaperRenderer@@QEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMemoryCachedImage@@UEAA@XZ @ 0x18012D0A0 (--1CMemoryCachedImage@@UEAA@XZ.c)
 */

CMemoryCachedImage *__fastcall CMemoryCachedImage::`scalar deleting destructor'(CMemoryCachedImage *this, char a2)
{
  CMemoryCachedImage::~CMemoryCachedImage(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
