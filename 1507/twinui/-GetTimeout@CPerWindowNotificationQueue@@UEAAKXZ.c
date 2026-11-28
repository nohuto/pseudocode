/*
 * XREFs of ?GetTimeout@CPerWindowNotificationQueue@@UEAAKXZ @ 0x180063F90
 * Callers:
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800A5410 (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPerWindowNotificationQueue::GetTimeout(CPerWindowNotificationQueue *this)
{
  return *((unsigned int *)this + 19);
}
