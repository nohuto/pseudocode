/*
 * XREFs of RtlCreateProcessParametersEx
 * Callers:
 *     <none>
 * Callees:
 *     RtlCreateProcessParametersInternal
 */

NTSTATUS RtlCreateProcessParametersEx(
        PRTL_USER_PROCESS_PARAMETERS *ProcessParameters,
        PCUNICODE_STRING ImagePathName,
        PCUNICODE_STRING DllPath,
        PCUNICODE_STRING CurrentDirectory,
        PCUNICODE_STRING CommandLine,
        PVOID Environment,
        PCUNICODE_STRING WindowTitle,
        PCUNICODE_STRING DesktopInfo,
        PCUNICODE_STRING ShellInfo,
        PCUNICODE_STRING RuntimeData,
        ULONG Flags)
{
  return RtlCreateProcessParametersInternal(
           ProcessParameters,
           &ImagePathName->Length,
           &DllPath->Length,
           &CurrentDirectory->Length,
           &CommandLine->Length,
           (char *)Environment,
           &WindowTitle->Length,
           (__int64)DesktopInfo,
           (__int64)ShellInfo,
           (__int64)RuntimeData,
           0LL,
           Flags);
}
