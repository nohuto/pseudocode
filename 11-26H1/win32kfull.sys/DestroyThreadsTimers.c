/*
 * XREFs of DestroyThreadsTimers
 * Callers:
 *     <none>
 * Callees:
 *     Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline
 *     FreeTimer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall DestroyThreadsTimers(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct tagTIMER **v4; // rdi
  struct tagTIMER *v5; // rbx
  struct tagTIMER *v6; // rcx
  _QWORD **v7; // rdi
  _QWORD *v8; // rbx
  struct tagTIMER *v9; // rcx

  if ( (unsigned int)Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline() )
  {
    v4 = (struct tagTIMER **)(W32GetUserSessionState(v3, v2) + 58672);
    v5 = *v4;
    while ( v5 != (struct tagTIMER *)v4 )
    {
      v6 = (struct tagTIMER *)((char *)v5 - 72);
      v5 = *(struct tagTIMER **)v5;
      if ( (*((_DWORD *)v6 + 12) & 0x1000) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1224);
      }
      else if ( *((_QWORD *)v6 + 3) == a1 )
      {
        v5 = FreeTimer(v6);
      }
    }
  }
  else
  {
    v7 = (_QWORD **)(W32GetUserSessionState(v3, v2) + 58672);
    v8 = *v7;
    while ( v8 != v7 )
    {
      v9 = (struct tagTIMER *)(v8 - 9);
      v8 = (_QWORD *)*v8;
      if ( *((_QWORD *)v9 + 3) == a1 )
      {
        FreeTimer(v9);
      }
    }
  }
}
