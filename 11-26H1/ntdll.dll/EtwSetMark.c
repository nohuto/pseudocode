/*
 * XREFs of EtwSetMark
 * Callers:
 *     <none>
 * Callees:
 *     NtTraceEvent
 *     RtlNtStatusToDosError
 */

ULONG EtwSetMark(TRACEHANDLE TraceHandle, PETW_SET_MARK_INFORMATION MarkInfo, ULONG Size)
{
  ULONG result; // eax

  result = NtTraceEvent((HANDLE)TraceHandle, 0x600u, Size, MarkInfo);
  if ( result )
  {
    return RtlNtStatusToDosError(result);
  }
  return result;
}
