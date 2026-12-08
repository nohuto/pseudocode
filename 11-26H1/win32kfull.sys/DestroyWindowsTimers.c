/*
 * XREFs of DestroyWindowsTimers
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?xxxClientShutdown2@@YAJPEAUtagBWL@@I_K@Z
 * Callees:
 *     Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline
 *     FreeTimer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall DestroyWindowsTimers(__int64 a1, __int64 a2)
{
  struct tagTIMER **v3; // rsi
  struct tagTIMER *v4; // rbx
  struct tagTIMER *v5; // rdi

  v3 = (struct tagTIMER **)(W32GetUserSessionState(a1, a2) + 58672);
  v4 = *v3;
  while ( v4 != (struct tagTIMER *)v3 )
  {
    v5 = (struct tagTIMER *)((char *)v4 - 72);
    v4 = *(struct tagTIMER **)v4;
    if ( (*((_DWORD *)v5 + 12) & 0x1000) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1277);
    }
    else if ( *((_QWORD *)v5 + 13) == a1 )
    {
      if ( (unsigned int)Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline() )
      {
        v4 = FreeTimer(v5);
      }
      else
      {
        FreeTimer(v5);
      }
    }
  }
}
