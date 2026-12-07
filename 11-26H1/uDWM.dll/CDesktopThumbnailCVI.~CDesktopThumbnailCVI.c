/*
 * XREFs of ??1CDesktopThumbnailCVI@@MEAA@XZ
 * Callers:
 *     ??1CPerMonitorDesktopThumbnail@@EEAA@XZ
 *     ??_ECVirtualDesktopThumbnailCVI@@UEAAPEAXI@Z
 *     ??_GCDCompDesktopThumbnailCVI@@UEAAPEAXI@Z
 * Callees:
 *     ??1CBaseObject@@UEAA@XZ
 *     ??1CVisualBrush@@QEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CDesktopThumbnailCVI::~CDesktopThumbnailCVI(CDesktopThumbnailCVI *this)
{
  CBaseObject *v2; // rcx

  v2 = (CBaseObject *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    CBaseObject::Release(v2);
  }
  CVisualBrush::~CVisualBrush((CDesktopThumbnailCVI *)((char *)this + 24));
  CBaseObject::~CBaseObject(this);
}
