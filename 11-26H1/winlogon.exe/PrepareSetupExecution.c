/*
 * XREFs of ?PrepareSetupExecution@@YAXPEAGKPEAK@Z
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z
 * Callees:
 *     GetSetupCommandLine
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     SetRespecializeFlag
 *     SetSetupType
 *     WPP_SF_d
 */

void __fastcall PrepareSetupExecution(LPBYTE lpData, __int64 a2, unsigned int *a3)
{
  const WCHAR *v5; // rcx
  const wchar_t *v6; // rax
  int SetupCommandLine; // eax

  if ( dword_1400E1714 != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  if ( !qword_1400E1728 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  v5 = L"Cmdline";
  if ( !dword_1400E1700 )
  {
    v6 = L"RespecializeCmdLine";
    if ( !dword_1400E1710 )
    {
      v6 = L"Cmdline";
    }
    v5 = v6;
  }
  SetupCommandLine = GetSetupCommandLine(v5, lpData, 0x400u, a3);
  if ( SetupCommandLine
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control->Logger,
      0x16u,
      (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
      SetupCommandLine);
  }
  if ( dword_1400E1714 != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  SetRespecializeFlag(0);
  SetSetupType(0);
}
