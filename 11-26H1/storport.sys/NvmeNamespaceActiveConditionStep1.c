/*
 * XREFs of NvmeNamespaceActiveConditionStep1
 * Callers:
 *     <none>
 * Callees:
 *     NvmeNamespaceCheckAndAcquirePoFx
 *     NvmeNamespaceReleasePoFx
 *     StorRestartDeviceIoQueue
 */

void __fastcall NvmeNamespaceActiveConditionStep1(__int64 a1)
{
  if ( NvmeNamespaceCheckAndAcquirePoFx(a1) )
  {
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL) + 64LL) = 1;
    StorRestartDeviceIoQueue(*(_QWORD *)(a1 + 256));
    NvmeNamespaceReleasePoFx(a1);
  }
}
