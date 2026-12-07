/*
 * XREFs of PopDispatchNotifications
 * Callers:
 *     <none>
 * Callees:
 *     PopDispatchNotificationsToList
 */

struct _KTHREAD *PopDispatchNotifications()
{
  __int64 i; // rbx
  struct _KTHREAD *result; // rax

  PopDispatchNotificationsToList((_WNF_STATE_NAME **)&PopPowerSettings);
  for ( i = 0LL; i != 2; ++i )
  {
    result = PopDispatchNotificationsToList((_WNF_STATE_NAME **)&PopSessionSpecificLists + 2 * i);
  }
  return result;
}
