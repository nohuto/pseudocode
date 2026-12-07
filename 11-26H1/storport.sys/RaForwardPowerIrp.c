/*
 * XREFs of RaForwardPowerIrp
 * Callers:
 *     NvmeAdapterPowerIrp
 *     RaidAdapterPowerIrp
 * Callees:
 *     RaForwardIrp
 */

NTSTATUS __fastcall RaForwardPowerIrp(_DEVICE_OBJECT *a1, _IRP *a2)
{
  PoStartNextPowerIrp(a2);
  return RaForwardIrp(a1, a2);
}
