/*
 * XREFs of ?ndisVBusNmrInitializeClient@@YAJXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     <none>
 */

NTSTATUS ndisVBusNmrInitializeClient(void)
{
  unk_140124698 = 0;
  ExInitializeRundownProtection(&unk_1401246A0);
  ExWaitForRundownProtectionRelease(&unk_1401246A0);
  unk_1401246C0 = 0LL;
  unk_1401246B8 = ndisVBusDetachComplete;
  unk_1401246A8.List.Flink = 0LL;
  unk_140124638 = ndisVBusNmrClientAttachProvider;
  ndisVBus = 4718592;
  unk_140124640 = ndisVBusNmrClientDetachProvider;
  unk_140124650 = 2621441;
  unk_140124648 = NdisQueryOffloadState;
  unk_140124658 = &NPI_NDIS_VBUS_INTERFACE_ID;
  unk_140124660 = &NPI_MS_NDIS_MODULEID;
  unk_140124668 = 0;
  unk_140124670 = 0LL;
  return NmrRegisterClient((PNPI_CLIENT_CHARACTERISTICS)&ndisVBus, 0LL, &qword_140124678);
}
