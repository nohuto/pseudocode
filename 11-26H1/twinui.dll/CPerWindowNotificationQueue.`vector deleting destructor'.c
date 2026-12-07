/*
 * XREFs of ??_ECPerWindowNotificationQueue@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPerWindowNotificationQueue@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CPerWindowNotificationQueue *__fastcall CPerWindowNotificationQueue::`vector deleting destructor'(
        CPerWindowNotificationQueue *this,
        char a2)
{
  CPerWindowNotificationQueue::~CPerWindowNotificationQueue(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
