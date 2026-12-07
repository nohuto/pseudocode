/*
 * XREFs of NvmeNamespacePowerNotRequiredStep2Passive
 * Callers:
 *     <none>
 * Callees:
 *     NvmeNamespacePowerNotRequiredStep2
 */

void __fastcall NvmeNamespacePowerNotRequiredStep2Passive(PDEVICE_OBJECT DeviceObject, char *Context)
{
  _InterlockedExchange((volatile __int32 *)(*((_QWORD *)Context + 16) + 160LL), 0);
  NvmeNamespacePowerNotRequiredStep2(Context);
}
