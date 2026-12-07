/*
 * XREFs of PspIsSetJobIoAttribution
 * Callers:
 *     PspSetJobIoAttribution
 *     PspValidateJobAssignmentDiskIoAttribution
 * Callees:
 *     PspEnumJobsAndProcessesInJobHierarchy
 */

bool __fastcall PspIsSetJobIoAttribution(_QWORD *a1, __int64 a2, char a3)
{
  __int64 i; // rax

  for ( i = a1[163]; i; i = *(_QWORD *)(i + 1304) )
  {
    if ( *(_DWORD *)(i + 1580) )
    {
      return 1;
    }
  }
  return !a3
      && (int)PspEnumJobsAndProcessesInJobHierarchy(
                a1,
                (__int64)PspIsSetJobIoAttributionJobPreCallback,
                0LL,
                0LL,
                (__int64)a1,
                5) < 0;
}
