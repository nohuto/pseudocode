/*
 * XREFs of ??_GDXGPROCESS@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DXGPROCESS@@MEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

DXGPROCESS *__fastcall DXGPROCESS::`scalar deleting destructor'(DXGPROCESS *this, char a2)
{
  DXGPROCESS::~DXGPROCESS(this);
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return this;
}
