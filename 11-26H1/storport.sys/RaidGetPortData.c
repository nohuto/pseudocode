/*
 * XREFs of RaidGetPortData
 * Callers:
 *     RaUnitGetInstances
 *     RaUnitSendInstanceCounters
 *     RemoveNvmeIceInterfaceFromList
 *     StorCollectPagingDeviceInfo
 *     StorEtwEnableCallback
 *     StorEtwResetCounters
 *     StorpLogStatistics
 *     StorPortInitialize
 * Callees:
 *     <none>
 */

char *RaidGetPortData()
{
  char *result; // rax
  __int64 v1; // rbx
  _QWORD *v2; // rax

  if ( RaidpPortData )
  {
    _InterlockedIncrement((volatile signed __int32 *)RaidpPortData);
    return (char *)RaidpPortData;
  }
  result = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'DPaR');
  v1 = (__int64)result;
  if ( result )
  {
    v2 = result + 8;
    v2[1] = v2;
    *v2 = v2;
    KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 24));
    *(_DWORD *)(v1 + 32) = 0;
    *(_DWORD *)v1 = 1;
    RaidpPortData = v1;
    return (char *)RaidpPortData;
  }
  return result;
}
