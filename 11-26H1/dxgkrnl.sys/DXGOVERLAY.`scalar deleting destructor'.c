/*
 * XREFs of ??_GDXGOVERLAY@@QEAAPEAXI@Z
 * Callers:
 *     ?CreateOverlay@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEOVERLAY@@@Z
 *     ?DestroyOverlay@DXGDEVICE@@QEAAXPEAVDXGOVERLAY@@@Z
 * Callees:
 *     ??1DXGOVERLAY@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

DXGOVERLAY *__fastcall DXGOVERLAY::`scalar deleting destructor'(DXGOVERLAY *this)
{
  DXGOVERLAY::~DXGOVERLAY(this);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  return this;
}
