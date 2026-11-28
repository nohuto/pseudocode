/*
 * XREFs of PerfQueryInstance @ 0x1800B8E30
 * Callers:
 *     <none>
 * Callees:
 *     PerfpRegisterEventProvider @ 0x1800625A8 (PerfpRegisterEventProvider.c)
 *     PerfpFindCounterSet @ 0x180062600 (PerfpFindCounterSet.c)
 *     PerfpDereferenceInstance @ 0x1800726EC (PerfpDereferenceInstance.c)
 *     Template_qjzq @ 0x1800B8F6C (Template_qjzq.c)
 *     PerfpLookupInstance @ 0x1800B92A8 (PerfpLookupInstance.c)
 */

PPERF_COUNTERSET_INSTANCE __stdcall PerfQueryInstance(
        HANDLE ProviderHandle,
        LPCGUID CounterSetGuid,
        PCWSTR Name,
        ULONG Id)
{
  __int64 v8; // rcx
  _RTL_SRWLOCK *CounterSet; // rax
  ULONG v10; // ebx
  __int64 *v11; // rax
  __int64 *v12; // rbx
  LPCGUID v14; // r9

  PerfpRegisterEventProvider();
  if ( ProviderHandle && CounterSetGuid && Name )
  {
    CounterSet = (_RTL_SRWLOCK *)PerfpFindCounterSet((__int64)ProviderHandle, (__int128 *)CounterSetGuid);
    if ( CounterSet )
    {
      v11 = (__int64 *)PerfpLookupInstance(CounterSet);
      v12 = v11;
      if ( v11 )
      {
        PerfpDereferenceInstance(v11);
        return (PPERF_COUNTERSET_INSTANCE)(v12 + 7);
      }
    }
    v10 = 1168;
  }
  else
  {
    v10 = 87;
  }
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
  {
    v14 = (LPCGUID)&PerfNullGuid;
    if ( CounterSetGuid )
      v14 = CounterSetGuid;
    Template_qjzq(v8, &InstanceQueryFail, v10, v14, Name, Id);
  }
  RtlSetLastWin32Error(v10);
  return 0LL;
}
