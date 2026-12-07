/*
 * XREFs of RtlQueryProcessAvailableCpusCount
 * Callers:
 *     RtlRegisterAvailableCpusChangeNotification
 * Callees:
 *     NtQueryInformationProcess
 */

NTSTATUS RtlQueryProcessAvailableCpusCount(HANDLE ProcessHandle, PULONG AvailableCpusCount, PULONG64 SequenceNumber)
{
  NTSTATUS result; // eax
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]
  __int64 v9; // [rsp+48h] [rbp-10h]

  v7 = 0LL;
  v8 = 0LL;
  v6 = 0LL;
  v9 = 0LL;
  result = NtQueryInformationProcess(ProcessHandle, ProcessAvailableCpus, &v6, 0x20u, 0LL);
  if ( result >= 0 )
  {
    *AvailableCpusCount = v8;
    if ( SequenceNumber )
    {
      *SequenceNumber = v7;
    }
  }
  return result;
}
