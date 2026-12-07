/*
 * XREFs of ??_EDXGPROCESSVM@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DXGPROCESSVM@@UEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void **__fastcall DXGPROCESSVM::`vector deleting destructor'(void **this, char a2)
{
  DXGPROCESSVM::~DXGPROCESSVM(this);
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return this;
}
