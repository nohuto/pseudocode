/*
 * XREFs of ??_GCFrameTaskManager@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECFrameTaskManager@@G7EAAPEAXI@Z
 *     ?Release@CFrameTaskManager@@UEAAKXZ
 * Callees:
 *     ??1CFrameTaskManager@@EEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

CFrameTaskManager *__fastcall CFrameTaskManager::`scalar deleting destructor'(CFrameTaskManager *this, char a2)
{
  CFrameTaskManager::~CFrameTaskManager(this);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
