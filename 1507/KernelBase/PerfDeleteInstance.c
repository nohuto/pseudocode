/*
 * XREFs of PerfDeleteInstance @ 0x180070B20
 * Callers:
 *     <none>
 * Callees:
 *     PerfpRegisterEventProvider @ 0x1800625A8 (PerfpRegisterEventProvider.c)
 *     PerfpCloseInstance @ 0x180070B64 (PerfpCloseInstance.c)
 *     Template_qjzq @ 0x1800B8F6C (Template_qjzq.c)
 */

ULONG __stdcall PerfDeleteInstance(HANDLE Provider, PPERF_COUNTERSET_INSTANCE InstanceBlock)
{
  __int64 v4; // rcx

  PerfpRegisterEventProvider();
  if ( Provider )
  {
    if ( InstanceBlock )
    {
      PerfpCloseInstance(InstanceBlock);
      return 0;
    }
  }
  else if ( InstanceBlock )
  {
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
      Template_qjzq(
        InstanceBlock->InstanceId,
        &InstanceCloseFail,
        87LL,
        InstanceBlock,
        (char *)InstanceBlock + InstanceBlock->InstanceNameOffset,
        InstanceBlock->InstanceId);
    return 87;
  }
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
    Template_qjzq(v4, &InstanceCloseFail, 87LL, &PerfNullGuid, 0LL, 0);
  return 87;
}
