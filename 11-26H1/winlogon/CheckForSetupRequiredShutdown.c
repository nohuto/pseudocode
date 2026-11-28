/*
 * XREFs of CheckForSetupRequiredShutdown @ 0x1400A65F0
 * Callers:
 *     ?SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z @ 0x1400A6FFC (-SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     DeleteSetupShutdownRequest @ 0x1400A681C (DeleteSetupShutdownRequest.c)
 *     QuerySetupDWORDValue @ 0x1400A6D38 (QuerySetupDWORDValue.c)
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
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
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
