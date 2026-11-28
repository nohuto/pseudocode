/*
 * XREFs of ?SetSetupExitCode@@YAXPEAK@Z @ 0x1400A6F60
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x140089AD0 (-ExecuteSetup@@YAKPEAX@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400528F8 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     QuerySetupDWORDValue @ 0x1400A6D38 (QuerySetupDWORDValue.c)
 */

void __fastcall SetSetupExitCode(unsigned int *a1)
{
  int Data; // [rsp+38h] [rbp+10h] BYREF

  if ( dword_1400E1714 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  if ( !qword_1400E1728 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  Data = 0;
  if ( !(unsigned int)QuerySetupDWORDValue(L"RespecializeOptional", (LPBYTE)&Data) && Data == 1 && *a1 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x17u,
        (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
        *a1);
    }
    *a1 = 0;
  }
}
