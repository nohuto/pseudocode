/*
 * XREFs of TppExecuteWaitTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     TppETWCallbackDequeue
 *     TppExecuteWaitCallback
 */

int __fastcall TppExecuteWaitTimerCallback(_TP_CALLBACK_INSTANCE *a1, __int64 a2)
{
  _BYTE *v4; // r8

  if ( RtlGetCurrentServiceSessionId() )
  {
    v4 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v4 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v4 )
  {
    TppETWCallbackDequeue(*(_QWORD *)(a2 - 56), a2, *(_QWORD *)(a2 - 120), *(_QWORD *)(a2 - 112), *(_QWORD *)(a2 - 96));
  }
  return TppExecuteWaitCallback(a1, a2 - 200, 0x102u);
}
