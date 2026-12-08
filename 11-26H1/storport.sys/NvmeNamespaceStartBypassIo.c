/*
 * XREFs of NvmeNamespaceStartBypassIo
 * Callers:
 *     <none>
 * Callees:
 *     GetNvmeNamespace
 *     NvmeNamespaceIoIrp
 */

__int64 __fastcall NvmeNamespaceStartBypassIo(__int64 a1)
{
  _DWORD *NvmeNamespace; // rax
  _IRP *v2; // rdx

  NvmeNamespace = GetNvmeNamespace((_DEVICE_OBJECT *)a1);
  return NvmeNamespaceIoIrp((__int64)NvmeNamespace, v2);
}
