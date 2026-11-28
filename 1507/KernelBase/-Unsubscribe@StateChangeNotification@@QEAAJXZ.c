/*
 * XREFs of ?Unsubscribe@StateChangeNotification@@QEAAJXZ @ 0x18006C12C
 * Callers:
 *     UnsubscribeStateChangeNotification @ 0x18006C090 (UnsubscribeStateChangeNotification.c)
 *     ??_GStateChangeNotification@@AEAAPEAXI@Z @ 0x18006C1D4 (--_GStateChangeNotification@@AEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StateChangeNotification::Unsubscribe(StateChangeNotification *this)
{
  unsigned int v2; // ebx
  NTSTATUS v3; // eax

  v2 = 0;
  if ( *((_QWORD *)this + 3) )
  {
    v3 = RtlUnsubscribeWnfNotificationWaitForCompletion();
    if ( v3 < 0 )
    {
      return RtlNtStatusToDosErrorNoTeb(v3);
    }
    else
    {
      *(_QWORD *)this = 0LL;
      *((_QWORD *)this + 1) = 0LL;
      *((_QWORD *)this + 3) = 0LL;
    }
  }
  return v2;
}
