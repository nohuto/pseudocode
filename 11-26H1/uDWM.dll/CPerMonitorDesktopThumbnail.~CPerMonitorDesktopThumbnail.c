/*
 * XREFs of ??1CPerMonitorDesktopThumbnail@@EEAA@XZ
 * Callers:
 *     ??_GCPerMonitorDesktopThumbnail@@EEAAPEAXI@Z
 * Callees:
 *     ??1CDesktopThumbnailCVI@@MEAA@XZ
 *     ?OnMonitorThumbnailDestroyed@CDesktopThumbnail@@QEAAXPEAVCPerMonitorDesktopThumbnail@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CPerMonitorDesktopThumbnail::~CPerMonitorDesktopThumbnail(CDesktopThumbnail **this)
{
  CBaseObject *v2; // rcx

  *this = (CDesktopThumbnail *)&CPerMonitorDesktopThumbnail::`vftable';
  CDesktopThumbnail::OnMonitorThumbnailDestroyed(this[8], (struct CPerMonitorDesktopThumbnail *)this);
  v2 = this[8];
  if ( v2 )
  {
    CBaseObject::Release(v2);
  }
  CDesktopThumbnailCVI::~CDesktopThumbnailCVI((CDesktopThumbnailCVI *)this);
}
