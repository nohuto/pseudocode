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
  int v2; // edx
  int v3; // ecx
  __int64 v4; // r8
  struct tagTIMER **v5; // rdi
  struct tagTIMER *v6; // rbx
  struct tagTIMER *v7; // rcx
  _QWORD **v8; // rdi
  _QWORD *v9; // rbx
  struct tagTIMER *v10; // rcx

  if ( (unsigned int)Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline() )
  {
    v5 = (struct tagTIMER **)(W32GetUserSessionState(v3, v2, v4) + 58672);
    v6 = *v5;
    while ( v6 != (struct tagTIMER *)v5 )
    {
      v7 = (struct tagTIMER *)((char *)v6 - 72);
      v6 = *(struct tagTIMER **)v6;
      if ( (*((_DWORD *)v7 + 12) & 0x1000) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1224);
      }
      else if ( *((_QWORD *)v7 + 3) == a1 )
      {
        v6 = FreeTimer(v7);
      }
    }
  }
  else
  {
    v8 = (_QWORD **)(W32GetUserSessionState(v3, v2, v4) + 58672);
    v9 = *v8;
    while ( v9 != v8 )
    {
      v10 = (struct tagTIMER *)(v9 - 9);
      v9 = (_QWORD *)*v9;
      if ( *((_QWORD *)v10 + 3) == a1 )
      {
        FreeTimer(v10);
      }
    }
  }
}
