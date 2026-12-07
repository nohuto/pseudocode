/*
 * XREFs of WmiQueryTraceInformation
 * Callers:
 *     <none>
 * Callees:
 *     MmIsKernelAddress
 *     WmipQueryTraceInformation
 */

NTSTATUS __stdcall WmiQueryTraceInformation(
        TRACE_INFORMATION_CLASS TraceInformationClass,
        PVOID TraceInformation,
        ULONG TraceInformationLength,
        PULONG RequiredLength,
        PVOID Buffer)
{
  BOOLEAN IsKernelAddress; // bl
  BOOLEAN v10; // bp

  IsKernelAddress = MmIsKernelAddress(TraceInformation);
  v10 = MmIsKernelAddress(Buffer);
  if ( (!RequiredLength || IsKernelAddress == MmIsKernelAddress(RequiredLength)) && (!Buffer || IsKernelAddress == v10) )
  {
    return WmipQueryTraceInformation(
             TraceInformationClass,
             (int *)TraceInformation,
             TraceInformationLength,
             RequiredLength,
             (unsigned __int16 *)Buffer,
             IsKernelAddress == 0);
  }
  else
  {
    return STATUS_INVALID_ADDRESS;
  }
}
