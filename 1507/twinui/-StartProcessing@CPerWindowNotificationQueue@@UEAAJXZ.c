/*
 * XREFs of ?StartProcessing@CPerWindowNotificationQueue@@UEAAJXZ @ 0x1800A5BF0
 * Callers:
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800A5410 (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPerWindowNotificationQueue::StartProcessing(RTL_SRWLOCK *this)
{
  bool v2; // cf
  unsigned int v3; // ebx

  AcquireSRWLockExclusive(this + 6);
  v2 = LOBYTE(this[8].Ptr) != 0;
  LOBYTE(this[8].Ptr) = 1;
  v3 = v2 ? 0x800700AA : 0;
  ReleaseSRWLockExclusive(this + 6);
  return v3;
}
