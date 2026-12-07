/*
 * XREFs of PspDispatchWakeNotification
 * Callers:
 *     PspCheckEnableNotificationChannel
 * Callees:
 *     PspSendWakeNotification
 */

char __fastcall PspDispatchWakeNotification(PVOID Object, _DWORD *a2, __int64 a3)
{
  int v4; // eax
  __int64 v7; // rbx

  v4 = *a2 | a2[1];
  if ( *(_QWORD *)a2 )
  {
    v7 = 0LL;
    do
    {
      LOBYTE(v4) = PspSendWakeNotification(
                     Object,
                     v7,
                     a2,
                     *(_QWORD *)(a3 + 8 * v7 + 8),
                     *(_QWORD *)(a3 + 8 * v7 + 8) != 0LL ? 3 : 0);
      if ( (_BYTE)v4 )
      {
        break;
      }
      v7 = (unsigned int)(v7 + 1);
    }
    while ( (unsigned int)v7 < 7 );
  }
  return v4;
}
