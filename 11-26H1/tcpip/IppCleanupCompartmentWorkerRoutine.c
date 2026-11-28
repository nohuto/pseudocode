/*
 * XREFs of IppCleanupCompartmentWorkerRoutine @ 0x14018FCA0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x140017DC4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     IppUninitializeAdaptiveTable @ 0x1400CE78C (IppUninitializeAdaptiveTable.c)
 *     IppUninitializeIpnLockedSet @ 0x14018AEFC (IppUninitializeIpnLockedSet.c)
 *     IppUninitializePathSet @ 0x14018C2BC (IppUninitializePathSet.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x1401901E0 (IppNotifyCompartmentChangeToNlClients.c)
 *     IppUninitializeIprLockedSet @ 0x140190344 (IppUninitializeIprLockedSet.c)
 *     IppUninitializeSitePrefixSet @ 0x140190384 (IppUninitializeSitePrefixSet.c)
 *     IppUninitializeMfeSet @ 0x1401965BC (IppUninitializeMfeSet.c)
 */

void __fastcall IppCleanupCompartmentWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  if ( (byte_140236823 & 0x10) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&IP_COMPARTMENT_CLEANUP,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)Context,
      *(_WORD *)(*((_QWORD *)Context + 5) + 28LL),
      0,
      0);
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 16));
  NetioShutdownWorkQueue(Context + 80);
  IppNotifyCompartmentChangeToNlClients(Context, 0LL);
  IppUninitializeIprLockedSet(Context + 256);
  IppUninitializeIpnLockedSet((__int64)(Context + 640));
  IppUninitializeSitePrefixSet(Context + 736);
  IppUninitializePathSet((__int64)(Context + 832));
  IppUninitializePathSet((__int64)(Context + 1280));
  IppUninitializeMfeSet(*((PVOID *)Context + 101));
  IppUninitializeAdaptiveTable((__int64)(Context + 1744));
  ExFreePoolWithTag(Context, 0);
}
