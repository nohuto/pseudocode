/*
 * XREFs of ??_GCUploadQueueManager@@EEAAPEAXI@Z @ 0x180196B80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??1CUploadQueueManager@@EEAA@XZ @ 0x180196A28 (--1CUploadQueueManager@@EEAA@XZ.c)
 */

CUploadQueueManager *__fastcall CUploadQueueManager::`scalar deleting destructor'(CUploadQueueManager *this, char a2)
{
  CUploadQueueManager::~CUploadQueueManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
