/*
 * XREFs of ??_GDXGSESSIONDATA@@QEAAPEAXI@Z
 * Callers:
 *     ??1DXGSESSIONMGR@@QEAA@XZ
 *     ?DestroySession@DXGSESSIONMGR@@QEAAXXZ
 * Callees:
 *     ??1DXGSESSIONDATA@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

DXGSESSIONDATA *__fastcall DXGSESSIONDATA::`scalar deleting destructor'(DXGSESSIONDATA *this, __int64 a2, __int64 a3)
{
  DXGSESSIONDATA::~DXGSESSIONDATA(this, a2, a3);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  return this;
}
