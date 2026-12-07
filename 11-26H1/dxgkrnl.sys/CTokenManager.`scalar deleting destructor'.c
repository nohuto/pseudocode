/*
 * XREFs of ??_GCTokenManager@@AEAAPEAXI@Z
 * Callers:
 *     ?Release@CTokenManager@@UEAAJXZ
 *     CreateTokenManagerSessionGlobal
 * Callees:
 *     ??1CTokenManager@@AEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

CTokenManager *__fastcall CTokenManager::`scalar deleting destructor'(CTokenManager *this)
{
  CTokenManager::~CTokenManager(this);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  return this;
}
