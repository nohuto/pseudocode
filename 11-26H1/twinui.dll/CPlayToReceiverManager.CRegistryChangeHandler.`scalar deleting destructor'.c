/*
 * XREFs of ??_GCRegistryChangeHandler@CPlayToReceiverManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRegistryChangeHandler@CPlayToReceiverManager@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CPlayToReceiverManager::CRegistryChangeHandler *__fastcall CPlayToReceiverManager::CRegistryChangeHandler::`scalar deleting destructor'(
        CPlayToReceiverManager::CRegistryChangeHandler *this,
        char a2)
{
  CPlayToReceiverManager::CRegistryChangeHandler::~CRegistryChangeHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
