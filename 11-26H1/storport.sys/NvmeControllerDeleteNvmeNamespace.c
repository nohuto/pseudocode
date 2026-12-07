/*
 * XREFs of NvmeControllerDeleteNvmeNamespace
 * Callers:
 *     NvmeAdapterDeleteChildren
 *     NvmeAdapterFabricControllerUpdateNamespace
 *     NvmeAdapterStartFabricControllerNamespaces
 *     NvmeNamespaceDeleteDeviceIrp
 * Callees:
 *     NvmeControllerFreeExtendedCommand
 *     NvmeNamespaceDeleteErrorRecoveryContext
 *     NvmeNamespaceDeleteIoQueue
 *     NvmeNamespacePowerUninitialize
 *     NvmeNamespaceTelemetryDelete
 *     NvmeNamespaceTerminateSystemThread
 */

void __fastcall NvmeControllerDeleteNvmeNamespace(__int64 *a1)
{
  void *v2; // rcx
  __int64 *v3; // rdx
  _IO_WORKITEM *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v7; // rcx

  NvmeNamespaceTerminateSystemThread(*a1);
  NvmeNamespaceDeleteIoQueue(*a1);
  NvmeNamespaceDeleteErrorRecoveryContext(*a1);
  NvmeNamespaceTelemetryDelete(*a1);
  v2 = *(void **)(*(_QWORD *)(*a1 + 128) + 16LL);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'WPaR');
    *(_QWORD *)(*(_QWORD *)(*a1 + 128) + 16LL) = 0LL;
  }
  NvmeNamespacePowerUninitialize(*a1);
  v3 = *(__int64 **)(*a1 + 528);
  if ( v3 )
  {
    NvmeControllerFreeExtendedCommand(*(_QWORD *)(*a1 + 16), v3);
    *(_QWORD *)(*a1 + 528) = 0LL;
  }
  v4 = *(_IO_WORKITEM **)(*a1 + 536);
  if ( v4 )
  {
    IoFreeWorkItem(v4);
    *(_QWORD *)(*a1 + 536) = 0LL;
  }
  v5 = *(void **)(*a1 + 184);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'RCaR');
    *(_QWORD *)(*a1 + 184) = 0LL;
  }
  v6 = *(void **)(*a1 + 176);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'RCaR');
    *(_QWORD *)(*a1 + 176) = 0LL;
  }
  v7 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(*a1 + 120);
  if ( v7 )
  {
    ExFreeCacheAwareRundownProtection(v7);
    *(_QWORD *)(*a1 + 120) = 0LL;
  }
  IoDeleteDevice(*(PDEVICE_OBJECT *)(*a1 + 8));
  *a1 = 0LL;
}
