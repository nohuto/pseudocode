/*
 * XREFs of ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x1400A6C6C
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x140089AD0 (-ExecuteSetup@@YAKPEAX@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400528F8 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     GetSetupCommandLine @ 0x1400A68A8 (GetSetupCommandLine.c)
 *     SetRespecializeFlag @ 0x1400A6EB4 (SetRespecializeFlag.c)
 */

void __fastcall PrepareSetupExecution(LPBYTE lpData, __int64 a2, unsigned int *a3)
{
  const WCHAR *v5; // rcx
  const wchar_t *v6; // rax
  int SetupCommandLine; // eax

  if ( dword_1400E1714 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  if ( !qword_1400E1728 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  v5 = L"Cmdline";
  if ( !dword_1400E1700 )
  {
    v6 = L"RespecializeCmdLine";
    if ( !dword_1400E1710 )
      v6 = (const wchar_t *)L"Cmdline";
    v5 = (const WCHAR *)v6;
  }
  SetupCommandLine = GetSetupCommandLine(v5, lpData, 0x400u, a3);
  if ( SetupCommandLine
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x16u,
      (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
      SetupCommandLine);
  }
  if ( dword_1400E1714 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  SetRespecializeFlag(0LL);
  SetSetupType(0LL);
}
