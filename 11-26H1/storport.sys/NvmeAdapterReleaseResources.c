/*
 * XREFs of NvmeAdapterReleaseResources
 * Callers:
 *     NvmeAdapterRemoveDeviceIrp
 *     NvmeAdapterSurpriseRemovalIrp
 * Callees:
 *     NvmeAdapterDeleteAsyncCallbacks
 *     NvmeAdapterDeregisterFromPoFx
 *     NvmeAdapterStop
 *     NvmePnPPassToMiniPort
 *     NvmePnPPassToStorMQMiniPort
 *     StorFreeEventNotificationResources
 *     StorpShutdownRegistryWatch
 */

void __fastcall NvmeAdapterReleaseResources(__int64 a1, _IRP *a2, __int64 a3)
{
  unsigned int v3; // edi
  int MinorFunction; // edx
  int v6; // eax
  __int64 v7; // rcx
  void *v8; // rcx
  __int64 v9; // rcx
  LARGE_INTEGER Interval; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  if ( *(_QWORD *)(a1 + 168)
    && (*(_BYTE *)(a1 + 144) & 0x40) != 0
    && (*(_DWORD *)(*(_QWORD *)(a1 + 400) + 184LL) & 0x40000000) == 0 )
  {
    v6 = *(_DWORD *)(a1 + 416);
    v7 = *(_QWORD *)(a1 + 8);
    if ( (v6 & 0x40) != 0 )
    {
      NvmePnPPassToStorMQMiniPort(v7, MinorFunction, a3);
    }
    else
    {
      NvmePnPPassToMiniPort(v7, MinorFunction, a3);
    }
  }
  NvmeAdapterDeregisterFromPoFx(a1);
  v8 = *(void **)(*(_QWORD *)(a1 + 160) + 32LL);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'WPaR');
    *(_QWORD *)(*(_QWORD *)(a1 + 160) + 32LL) = 0LL;
  }
  NvmeAdapterDeleteAsyncCallbacks((_QWORD *)a1);
  Interval.QuadPart = -10000000LL;
  KeDelayExecutionThread(0, 0, &Interval);
  NvmeAdapterStop(a1, 3);
  do
  {
    if ( !*(_DWORD *)(a1 + 1096) && !*(_DWORD *)(a1 + 1100) )
    {
      break;
    }
    Interval.QuadPart = -1000000LL;
    KeDelayExecutionThread(0, 0, &Interval);
    ++v3;
  }
  while ( v3 < 0x258 );
  v9 = *(_QWORD *)(a1 + 1008);
  if ( v9 )
  {
    StorpShutdownRegistryWatch(v9);
    ExFreePoolWithTag(**(PVOID **)(a1 + 1008), 'WRaR');
    ExFreePoolWithTag(*(PVOID *)(a1 + 1008), 'WRaR');
    *(_QWORD *)(a1 + 1008) = 0LL;
  }
  StorFreeEventNotificationResources(*(char **)(a1 + 1432));
  *(_QWORD *)(a1 + 1432) = 0LL;
}
