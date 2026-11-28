/*
 * XREFs of ??_ECPerWindowNotificationQueue@@EEAAPEAXI@Z @ 0x180248F40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPerWindowNotificationQueue@@EEAA@XZ @ 0x1800C26F8 (--1CPerWindowNotificationQueue@@EEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 */

CPerWindowNotificationQueue *__fastcall CPerWindowNotificationQueue::`vector deleting destructor'(
        CPerWindowNotificationQueue *this,
        char a2)
{
  CPerWindowNotificationQueue::~CPerWindowNotificationQueue(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
