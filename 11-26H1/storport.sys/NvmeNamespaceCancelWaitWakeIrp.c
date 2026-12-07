/*
 * XREFs of NvmeNamespaceCancelWaitWakeIrp
 * Callers:
 *     NvmeNamespaceDeregisterFromPoFx
 *     NvmeNamespaceDirectedPowerDownCompletion
 *     NvmeNamespacePoFxD0Completion
 *     NvmeNamespacePoFxD3Completion
 * Callees:
 *     NvmeNamespaceCheckAndAcquirePoFx
 *     NvmeNamespaceReleasePoFx
 */

BOOLEAN __fastcall NvmeNamespaceCancelWaitWakeIrp(__int64 a1)
{
  BOOLEAN v2; // di
  _IRP *v3; // rcx

  v2 = 1;
  if ( NvmeNamespaceCheckAndAcquirePoFx(a1) )
  {
    v3 = *(_IRP **)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL) + 72LL);
    if ( v3 )
    {
      v2 = IoCancelIrp(v3);
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL) + 72LL) = 0LL;
    }
    NvmeNamespaceReleasePoFx(a1);
  }
  return v2;
}
