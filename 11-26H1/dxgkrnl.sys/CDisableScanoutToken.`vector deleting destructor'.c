/*
 * XREFs of ??_ECDisableScanoutToken@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CToken@@UEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

CDisableScanoutToken *__fastcall CDisableScanoutToken::`vector deleting destructor'(
        CDisableScanoutToken *this,
        char a2)
{
  CToken::~CToken(this);
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return this;
}
