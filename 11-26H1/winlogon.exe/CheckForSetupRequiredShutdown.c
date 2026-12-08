/*
 * XREFs of CheckForSetupRequiredShutdown
 * Callers:
 *     ?SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z
 * Callees:
 *     DeleteSetupShutdownRequest
 *     QuerySetupDWORDValue
 *     WPP_SF_d
 */

__int64 __fastcall CheckForSetupRequiredShutdown(unsigned int *a1)
{
  unsigned int v2; // ebx
  int SetupDWORDValue; // eax
  unsigned int Data; // [rsp+38h] [rbp+10h] BYREF

  Data = 0;
  v2 = 0;
  SetupDWORDValue = QuerySetupDWORDValue(L"SetupShutdownRequired", (LPBYTE)&Data);
  if ( SetupDWORDValue )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 3u )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control->Logger,
        0x12u,
        (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
        SetupDWORDValue);
    }
  }
  else if ( Data <= 2 )
  {
    *a1 = Data;
    DeleteSetupShutdownRequest();
    return 1;
  }
  return v2;
}
