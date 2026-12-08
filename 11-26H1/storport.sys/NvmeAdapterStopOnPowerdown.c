/*
 * XREFs of NvmeAdapterStopOnPowerdown
 * Callers:
 *     NvmeAdapterPowerDownDevice
 * Callees:
 *     GetNvmeAdapter
 *     NvmeAdapterDevicePowerStopAdapter
 *     NvmeControllerPowerDown
 */

void __fastcall NvmeAdapterStopOnPowerdown(__int64 a1, _IRP *a2)
{
  _DWORD *NvmeAdapter; // rax
  _IRP *v4; // rdx
  __int64 v5; // rbx

  NvmeAdapter = GetNvmeAdapter((_DEVICE_OBJECT *)a1);
  v5 = (__int64)NvmeAdapter;
  if ( (*(_DWORD *)(*((_QWORD *)NvmeAdapter + 50) + 184LL) & 0x40000000) != 0 )
  {
    NvmeControllerPowerDown(*((_QWORD *)NvmeAdapter + 144));
    v4 = a2;
LABEL_3:
    NvmeAdapterDevicePowerStopAdapter(v5, v4);
    return;
  }
  if ( (NvmeAdapter[104] & 0x40) == 0 )
  {
    goto LABEL_3;
  }
  IoQueueWorkItem(
    *((PIO_WORKITEM *)NvmeAdapter + 166),
    (PIO_WORKITEM_ROUTINE)NvmeAdapterPowerDownDeviceNextStepWorkItemRoutine,
    NormalWorkQueue,
    a2);
}
