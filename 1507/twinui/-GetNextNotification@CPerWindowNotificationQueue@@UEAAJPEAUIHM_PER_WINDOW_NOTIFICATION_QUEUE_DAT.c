/*
 * XREFs of ?GetNextNotification@CPerWindowNotificationQueue@@UEAAJPEAUIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@Z @ 0x1800A5C40
 * Callers:
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800A5410 (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPerWindowNotificationQueue::GetNextNotification(
        RTL_SRWLOCK *this,
        struct IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *a2)
{
  int v4; // edi
  _QWORD *Ptr; // rax
  char *v6; // rax
  char *v7; // rax

  AcquireSRWLockExclusive(this + 6);
  v4 = -2147316575;
  if ( this[3].Ptr )
  {
    Ptr = this[2].Ptr;
    v4 = 0;
    *(_OWORD *)a2 = *(_OWORD *)Ptr;
    *((_QWORD *)a2 + 2) = Ptr[2];
  }
  if ( v4 < 0 )
    goto LABEL_10;
  v6 = (char *)this[3].Ptr;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
      memmove(this[2].Ptr, (char *)this[2].Ptr + 24, 24LL * (_QWORD)v7);
    --this[3].Ptr;
    v4 = 0;
  }
  else
  {
    v4 = -2147316575;
  }
  HIDWORD(this[8].Ptr) = *(_DWORD *)a2;
  if ( v4 < 0 )
LABEL_10:
    LOBYTE(this[8].Ptr) = 0;
  ReleaseSRWLockExclusive(this + 6);
  return (unsigned int)v4;
}
