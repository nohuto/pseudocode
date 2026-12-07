/*
 * XREFs of ??1CDCompVirtualDesktopThumbnailData@@UEAA@XZ
 * Callers:
 *     ??_GCDCompVirtualDesktopThumbnailData@@UEAAPEAXI@Z
 * Callees:
 *     ??1CBitmapSourceArray@@QEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CDCompVirtualDesktopThumbnailData::~CDCompVirtualDesktopThumbnailData(
        CDCompVirtualDesktopThumbnailData *this)
{
  CBaseObject *v2; // rcx

  *(_QWORD *)this = &CDCompVirtualDesktopThumbnailData::`vftable';
  v2 = (CBaseObject *)*((_QWORD *)this + 16);
  if ( v2 )
  {
    CBaseObject::Release(v2);
    *((_QWORD *)this + 16) = 0LL;
  }
  CBitmapSourceArray::~CBitmapSourceArray((void **)this + 21);
  CBitmapSourceArray::~CBitmapSourceArray((void **)this + 17);
}
