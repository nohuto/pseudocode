/*
 * XREFs of ?IsSetupInProgress@@YAHXZ @ 0x1400A6B48
 * Callers:
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x140093D74 (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     ?SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z @ 0x1400A6FFC (-SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     QuerySetupDWORDValue @ 0x1400A6D38 (QuerySetupDWORDValue.c)
 */

_BOOL8 IsSetupInProgress(void)
{
  int SetupDWORDValue; // eax
  int Data; // [rsp+30h] [rbp+8h] BYREF

  Data = 0;
  SetupDWORDValue = QuerySetupDWORDValue(L"SystemSetupInProgress", (LPBYTE)&Data);
  if ( SetupDWORDValue
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x14u,
      (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
      SetupDWORDValue);
  }
  return Data != 0;
}
