/*
 * XREFs of ??_GCFrameTaskManager@@EEAAPEAXI@Z @ 0x180541730
 * Callers:
 *     ?Release@CFrameTaskManager@@UEAAKXZ @ 0x18016DDB0 (-Release@CFrameTaskManager@@UEAAKXZ.c)
 *     ??_ECFrameTaskManager@@G7EAAPEAXI@Z @ 0x180541720 (--_ECFrameTaskManager@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFrameTaskManager@@EEAA@XZ @ 0x1805416B4 (--1CFrameTaskManager@@EEAA@XZ.c)
 */

CFrameTaskManager *__fastcall CFrameTaskManager::`scalar deleting destructor'(CFrameTaskManager *this, char a2)
{
  CFrameTaskManager::~CFrameTaskManager(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
