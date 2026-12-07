/*
 * XREFs of ??_ECNotificationDispatcherBase@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNotificationDispatcherBase@@MEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

CNotificationDispatcherBase *__fastcall CNotificationDispatcherBase::`vector deleting destructor'(
        CNotificationDispatcherBase *this,
        char a2)
{
  CNotificationDispatcherBase::~CNotificationDispatcherBase(this);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
