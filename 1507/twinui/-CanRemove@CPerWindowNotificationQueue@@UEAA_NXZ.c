/*
 * XREFs of ?CanRemove@CPerWindowNotificationQueue@@UEAA_NXZ @ 0x1800A5B90
 * Callers:
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800A5410 (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CPerWindowNotificationQueue::CanRemove(RTL_SRWLOCK *this)
{
  bool v2; // bl

  AcquireSRWLockExclusive(this + 6);
  v2 = 0;
  if ( !LOBYTE(this[8].Ptr) && !this[3].Ptr )
    v2 = HIDWORD(this[8].Ptr) == 2;
  ReleaseSRWLockExclusive(this + 6);
  return v2;
}
