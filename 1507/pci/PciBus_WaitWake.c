/*
 * XREFs of PciBus_WaitWake @ 0x1C000EF70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciBus_WaitWake(_IRP *a1, __int64 a2, __int64 a3)
{
  ++a1->CurrentLocation;
  ++a1->Tail.Overlay.CurrentStackLocation;
  return PoCallDriver(*(PDEVICE_OBJECT *)(a3 + 224), a1);
}
