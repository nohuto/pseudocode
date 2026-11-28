/*
 * XREFs of ?_OutputDebugPrintf@CScenarioAndEventTracker@@AEAAXPEBGZZ @ 0x180579BE0
 * Callers:
 *     ?_TraceScenarioStarted@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x18057A9C4 (-_TraceScenarioStarted@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 *     ?_TraceScenarioStopped@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x18057AAF8 (-_TraceScenarioStopped@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x18005E5E8 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     _alloca_probe @ 0x18014A2D0 (_alloca_probe.c)
 */

void CScenarioAndEventTracker::_OutputDebugPrintf(CScenarioAndEventTracker *this, const unsigned __int16 *a2, ...)
{
  WCHAR OutputString[4096]; // [rsp+20h] [rbp-2028h] BYREF
  va_list va; // [rsp+2060h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( *((_BYTE *)this + 168) )
  {
    memset_0(OutputString, 0, sizeof(OutputString));
    if ( (int)StringCchVPrintfW((wchar_t *)OutputString, 4096LL, a2, va) >= 0 )
      OutputDebugStringW(OutputString);
  }
}
