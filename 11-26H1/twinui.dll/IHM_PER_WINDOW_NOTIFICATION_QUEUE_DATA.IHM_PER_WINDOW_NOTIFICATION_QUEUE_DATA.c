/*
 * XREFs of ??0IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@QEAA@XZ
 * Callers:
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 * Callees:
 *     <none>
 */

IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *__fastcall IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA::IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA(
        IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *this)
{
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 13) = 2;
  SetRectEmpty((LPRECT)((char *)this + 4));
  SetRectEmpty((LPRECT)((char *)this + 20));
  SetRectEmpty((LPRECT)((char *)this + 36));
  return this;
}
