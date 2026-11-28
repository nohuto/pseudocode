/*
 * XREFs of PciFpgaControlInterface_BusScan @ 0x140033CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PciFpgaControlInterface_BusScan(__int64 a1)
{
  IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(a1 + 312), BusRelations);
}
