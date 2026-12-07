/*
 * XREFs of PspWow64SetupCpuArea
 * Callers:
 *     PspSetupUserStack
 * Callees:
 *     PsWow64GetProcessMachine
 *     RtlGetExtendedContextLength2
 *     RtlpArchContextFlagFromMachine
 *     RtlpGetLegacyContextLength
 *     RtlWow64GetCpuAreaEnabledFeatures
 */

__int64 __fastcall PspWow64SetupCpuArea(unsigned __int64 *a1, __int64 a2)
{
  unsigned __int16 ProcessMachine; // ax
  ULONG v4; // eax
  struct _XSTATE_CONFIGURATION *v5; // r9
  ULONG64 CpuAreaEnabledFeatures; // rax
  unsigned int v8[6]; // [rsp+20h] [rbp-18h] BYREF
  ULONG ContextFlags; // [rsp+50h] [rbp+18h] BYREF
  ULONG ContextLength; // [rsp+58h] [rbp+20h] BYREF

  v8[0] = 0;
  ContextLength = 0;
  ProcessMachine = PsWow64GetProcessMachine(a2);
  v4 = RtlpArchContextFlagFromMachine(ProcessMachine);
  ContextFlags = v4;
  if ( !v4 )
  {
    return 3221225485LL;
  }
  RtlpGetLegacyContextLength(v4, 0LL, v8, v5);
  CpuAreaEnabledFeatures = RtlWow64GetCpuAreaEnabledFeatures((int *)&ContextFlags);
  RtlGetExtendedContextLength2(ContextFlags, &ContextLength, CpuAreaEnabledFeatures);
  *a1 = ((~(v8[0] - 1LL) & (((((*a1 - 4) & 0xFFFFFFFFFFFFFFFCuLL) - 5) & 0xFFFFFFFFFFFFFFF8uLL) - ContextLength)) - 4) & 0xFFFFFFFFFFFFFFF0uLL;
  return 0LL;
}
