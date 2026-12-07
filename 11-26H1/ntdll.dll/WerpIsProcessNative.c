/*
 * XREFs of WerpIsProcessNative
 * Callers:
 *     RtlpPossibleDeadlock
 *     RtlReportException
 * Callees:
 *     memset$thunk$772440563353939046
 *     NtQueryInformationProcess
 */

_BOOL8 WerpIsProcessNative()
{
  _BYTE ProcessInformation[32]; // [rsp+30h] [rbp-48h] BYREF
  int v2; // [rsp+50h] [rbp-28h]

  memset_thunk_772440563353939046(ProcessInformation, 0, 0x40uLL);
  return NtQueryInformationProcess(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           ProcessImageInformation,
           ProcessInformation,
           0x40u,
           0LL) >= 0
      && v2 == 1;
}
