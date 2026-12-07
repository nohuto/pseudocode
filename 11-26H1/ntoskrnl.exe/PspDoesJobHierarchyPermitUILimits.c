/*
 * XREFs of PspDoesJobHierarchyPermitUILimits
 * Callers:
 *     PspAssignProcessToJob
 *     PspSetUILimitJobObject
 * Callees:
 *     PspEnumJobsAndProcessesInJobHierarchy
 */

bool __fastcall PspDoesJobHierarchyPermitUILimits(_QWORD *a1, char a2)
{
  __int64 i; // r8
  bool result; // al

  for ( i = a1[163]; i; i = *(_QWORD *)(i + 1304) )
  {
    if ( (*(_DWORD *)(i + 1552) & 0x10) != 0 )
    {
      if ( (a2 & 2) == 0 || (*(_DWORD *)(i + 1556) & 0x10) == 0 )
      {
        return 0;
      }
      break;
    }
  }
  result = 1;
  if ( (a2 & 1) == 0 )
  {
    return (int)PspEnumJobsAndProcessesInJobHierarchy(
                  a1,
                  (__int64)PspDoesJobHierarchyPermitUILimitsCallback,
                  0LL,
                  0LL,
                  (__int64)a1,
                  1) >= 0;
  }
  return result;
}
