/*
 * XREFs of PerfStopProvider @ 0x180061930
 * Callers:
 *     <none>
 * Callees:
 *     PerfpCloseProvider @ 0x180061960 (PerfpCloseProvider.c)
 *     PerfpRegisterEventProvider @ 0x1800625A8 (PerfpRegisterEventProvider.c)
 *     Template_qj @ 0x1800B8EFC (Template_qj.c)
 */

ULONG __stdcall PerfStopProvider(HANDLE ProviderHandle)
{
  __int64 v2; // rcx

  PerfpRegisterEventProvider();
  if ( ProviderHandle )
  {
    PerfpCloseProvider(ProviderHandle);
    return 0;
  }
  else
  {
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
      Template_qj(v2, &ProviderUnregisterFail, 87LL, &PerfNullGuid);
    return 87;
  }
}
