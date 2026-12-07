/*
 * XREFs of ??_EDXGTARGETENTRY@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DXGTARGETENTRY@@UEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

DXGTARGETENTRY *__fastcall DXGTARGETENTRY::`vector deleting destructor'(DXGTARGETENTRY *this, char a2)
{
  DXGTARGETENTRY::~DXGTARGETENTRY(this);
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return this;
}
