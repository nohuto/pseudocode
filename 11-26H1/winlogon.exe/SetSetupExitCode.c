/*
 * XREFs of ?SetSetupExitCode@@YAXPEAK@Z
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     QuerySetupDWORDValue
 *     WPP_SF_d
 */

void __fastcall SetSetupExitCode(unsigned int *a1)
{
  int Data; // [rsp+38h] [rbp+10h] BYREF

  if ( dword_1400E1714 != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  if ( !qword_1400E1728 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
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
