/*
 * XREFs of NtQuerySystemInformationEx
 * Callers:
 *     RtlGetVersion
 *     RtlpFcQueryFeatureConfigurationFromKernel
 *     RtlpFcUpdateLocalConfiguration
 *     RtlpQueryProcessMachine
 *     RtlpQueryPseudoEnvironmentVariable
 *     RtlQueryProcessDebugInformation
 *     RtlWow64GetProcessMachines
 *     RtlWow64IsWowGuestMachineSupported
 *     TppPoolUpdateNodeRelation
 *     TppQueryMaximumGroupCount
 * Callees:
 *     <none>
 */

NTSTATUS NtQuerySystemInformationEx(
        SYSTEM_INFORMATION_CLASS SystemInformationClass,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID SystemInformation,
        ULONG SystemInformationLength,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax

  result = 367;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}
