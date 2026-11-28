/*
 * XREFs of InetFreePortTrackerPortWorkItem @ 0x14011ADC0
 * Callers:
 *     <none>
 * Callees:
 *     PtClientReleasePortRange @ 0x140069E00 (PtClientReleasePortRange.c)
 */

void __fastcall InetFreePortTrackerPortWorkItem(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  PtClientReleasePortRange(*(_QWORD *)Context);
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 1));
  ExFreePoolWithTag(Context, 0x54506E49u);
}
