/*
 * XREFs of PspInitializeCpuPartitionsPhase0
 * Callers:
 *     PspInitPhase0
 * Callees:
 *     PsCreateCpuPartition
 *     PspInitializeCpuPartitionsDefaultSd
 */

__int64 PspInitializeCpuPartitionsPhase0()
{
  __int64 result; // rax
  _BYTE v1[48]; // [rsp+40h] [rbp-38h] BYREF

  PspCpuPartitionListLock = 0LL;
  qword_140FD9430 = (__int64)&PspCpuPartitionListHead;
  PspCpuPartitionListHead = (__int64)&PspCpuPartitionListHead;
  memset(v1, 0, 44);
  result = PspInitializeCpuPartitionsDefaultSd((char **)&PsCpuPartitionDefaultSd, 0);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)&v1[16] = L"^`";
    *(_OWORD *)&v1[32] = (unsigned __int64)PsCpuPartitionDefaultSd;
    *(_DWORD *)v1 = 48;
    *(_QWORD *)&v1[8] = 0LL;
    *(_DWORD *)&v1[24] = 592;
    result = PsCreateCpuPartition(v1, 917511, 0, 1399878480LL, 1, 0LL, &PspSystemCpuPartition, 0LL);
    if ( (int)result >= 0 )
    {
      result = 0LL;
      KiSystemCpuPartition = *(_QWORD *)PspSystemCpuPartition;
    }
  }
  return result;
}
