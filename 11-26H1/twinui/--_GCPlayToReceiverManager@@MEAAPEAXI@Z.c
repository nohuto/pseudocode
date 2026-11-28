/*
 * XREFs of ??_GCPlayToReceiverManager@@MEAAPEAXI@Z @ 0x1800C5980
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPlayToReceiverManager@@MEAA@XZ @ 0x1800F2868 (--1CPlayToReceiverManager@@MEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 */

CPlayToReceiverManager *__fastcall CPlayToReceiverManager::`scalar deleting destructor'(
        CPlayToReceiverManager *this,
        char a2)
{
  CPlayToReceiverManager::~CPlayToReceiverManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
