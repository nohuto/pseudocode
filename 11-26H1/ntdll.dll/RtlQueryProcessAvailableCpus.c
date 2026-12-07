/*
 * XREFs of RtlQueryProcessAvailableCpus
 * Callers:
 *     <none>
 * Callees:
 *     NtQueryInformationProcess
 */

NTSTATUS RtlQueryProcessAvailableCpus(
        HANDLE ProcessHandle,
        PKAFFINITY_EX Affinity,
        ULONG64 ObservedSequenceNumber,
        PULONG64 SequenceNumber)
{
  NTSTATUS result; // eax
  __int64 ProcessInformation; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]
  PKAFFINITY_EX v9; // [rsp+48h] [rbp-10h]

  v7 = 0LL;
  v8 = 0LL;
  if ( ObservedSequenceNumber )
  {
    ProcessInformation = *(_QWORD *)ObservedSequenceNumber;
  }
  else
  {
    ProcessInformation = 0LL;
  }
  v9 = Affinity;
  result = NtQueryInformationProcess(ProcessHandle, ProcessAvailableCpus, &ProcessInformation, 0x20u, 0LL);
  if ( (int)(result + 0x80000000) < 0 || result == STATUS_NO_WORK_DONE )
  {
    if ( SequenceNumber )
    {
      *SequenceNumber = v7;
    }
  }
  return result;
}
