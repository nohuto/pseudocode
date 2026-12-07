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

void __fastcall DestroyWindowsTimers(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct tagTIMER **v5; // rsi
  struct tagTIMER *v6; // rbx
  struct tagTIMER *v7; // rdi

  v5 = (struct tagTIMER **)(W32GetUserSessionState(a1, a2, a3, a4) + 58672);
  v6 = *v5;
  while ( v6 != (struct tagTIMER *)v5 )
  {
    v7 = (struct tagTIMER *)((char *)v6 - 72);
    v6 = *(struct tagTIMER **)v6;
    if ( (*((_DWORD *)v7 + 12) & 0x1000) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1277);
    }
    else if ( *((_QWORD *)v7 + 13) == a1 )
    {
      if ( (unsigned int)Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline() )
      {
        v6 = FreeTimer(v7);
      }
      else
      {
        FreeTimer(v7);
      }
    }
  }
}
