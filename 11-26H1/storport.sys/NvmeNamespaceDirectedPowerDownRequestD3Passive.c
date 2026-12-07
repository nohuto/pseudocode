/*
 * XREFs of NvmeNamespaceDirectedPowerDownRequestD3Passive
 * Callers:
 *     <none>
 * Callees:
 *     NvmeNamespaceDirectedPowerDownRequestD3
 */

void __fastcall NvmeNamespaceDirectedPowerDownRequestD3Passive(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  _InterlockedExchange((volatile __int32 *)(Context[16] + 160LL), 0);
  NvmeNamespaceDirectedPowerDownRequestD3(Context);
}
