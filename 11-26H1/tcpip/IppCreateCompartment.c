/*
 * XREFs of IppCreateCompartment @ 0x14018FD8C
 * Callers:
 *     IppFindOrCreateCompartmentByIdEx @ 0x1400CCD68 (IppFindOrCreateCompartmentByIdEx.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppUninitializeAdaptiveTable @ 0x1400CE78C (IppUninitializeAdaptiveTable.c)
 *     IppInitializeLockedList @ 0x140187804 (IppInitializeLockedList.c)
 *     IppInitializeIpnLockedSet @ 0x14018A9E8 (IppInitializeIpnLockedSet.c)
 *     IppUninitializeIpnLockedSet @ 0x14018AEFC (IppUninitializeIpnLockedSet.c)
 *     IppInitializePathSet @ 0x14018BAF4 (IppInitializePathSet.c)
 *     IppUninitializePathSet @ 0x14018C2BC (IppUninitializePathSet.c)
 *     IppInitializeEphemeralLoopbackAddressSet @ 0x14018EC1C (IppInitializeEphemeralLoopbackAddressSet.c)
 *     IppInitializeIprLockedSet @ 0x140190078 (IppInitializeIprLockedSet.c)
 *     IppInitializeSpinLockedSet @ 0x140190138 (IppInitializeSpinLockedSet.c)
 *     IppUninitializeIprLockedSet @ 0x140190344 (IppUninitializeIprLockedSet.c)
 *     IppInitializeMfeSet @ 0x140195FE4 (IppInitializeMfeSet.c)
 *     IppUninitializeMfeSet @ 0x1401965BC (IppUninitializeMfeSet.c)
 */

_DWORD *__fastcall IppCreateCompartment(__int64 a1, int a2)
{
  __int64 Pool2; // rax
  __int64 v4; // r8
  _DWORD *v5; // rbx
  __int64 v6; // r8
  __int64 v7; // r8
  PIO_WORKITEM WorkItem; // rax
  __int64 v9; // r8
  _DWORD *result; // rax
  char v11; // cl

  Pool2 = ExAllocatePool2(64LL, 1792LL, 1885555790LL);
  v5 = (_DWORD *)Pool2;
  if ( !Pool2 )
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"compartment (IPNG)");
    return 0LL;
  }
  *(_DWORD *)(Pool2 + 24) = 1835233353;
  IppInitializeLockedList(Pool2 + 152);
  v5[48] = 0;
  if ( (int)IppInitializeIprLockedSet(v5 + 64, *(unsigned __int16 *)(a1 + 46)) < 0 )
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v6,
        L"compartment route set (IPNG)");
    goto LABEL_28;
  }
  if ( (int)IppInitializeIpnLockedSet(v5 + 160, *(_DWORD *)(a1 + 19676)) < 0 )
  {
LABEL_27:
    IppUninitializeIprLockedSet(v5 + 64);
LABEL_28:
    ExFreePoolWithTag(v5, 0);
    return 0LL;
  }
  v5[192] = 0;
  if ( (int)IppInitializeSpinLockedSet(v5 + 184) < 0 )
  {
LABEL_26:
    IppUninitializeIpnLockedSet((__int64)(v5 + 160));
    goto LABEL_27;
  }
  if ( (int)IppInitializePathSet((__int64)(v5 + 208), *(_DWORD *)(a1 + 19680)) < 0 )
  {
LABEL_25:
    v5[192] = 0;
    goto LABEL_26;
  }
  if ( (int)IppInitializePathSet((__int64)(v5 + 320), *(_DWORD *)(a1 + 19680)) < 0 )
  {
LABEL_24:
    IppUninitializePathSet((__int64)(v5 + 208));
    goto LABEL_25;
  }
  if ( (int)IppInitializeSpinLockedSet(v5 + 194) < 0 || (int)IppInitializeMfeSet(v5 + 202) < 0 )
  {
LABEL_23:
    IppUninitializePathSet((__int64)(v5 + 320));
    goto LABEL_24;
  }
  if ( (int)IppInitializeEphemeralLoopbackAddressSet((__int64)(v5 + 432)) < 0 )
  {
LABEL_22:
    IppUninitializeMfeSet(*((PVOID *)v5 + 101));
    goto LABEL_23;
  }
  if ( (int)NetioInitializeWorkQueue(v5 + 20, IppInterfaceDelayedWorker, 0LL, IppDeviceObject) < 0 )
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"compartment work queue (IPNG)");
LABEL_21:
    IppUninitializeAdaptiveTable((__int64)(v5 + 436));
    goto LABEL_22;
  }
  WorkItem = IoAllocateWorkItem(IppDeviceObject);
  *((_QWORD *)v5 + 16) = WorkItem;
  if ( !WorkItem )
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v9,
        L"compartment cleanup work item (IPNG)");
    NetioShutdownWorkQueue(v5 + 20);
    goto LABEL_21;
  }
  *v5 = a2;
  v5[17] = *(_DWORD *)(a1 + 19708);
  *((_BYTE *)v5 + 64) = 64;
  v5[18] = 0;
  v11 = 8 * (*(_BYTE *)(a1 + 19718) & 1);
  *((_BYTE *)v5 + 64) = v11 | 0x40;
  *((_BYTE *)v5 + 64) = v11 | (16 * (*(_BYTE *)(a1 + 19719) & 1 | 4));
  *((_BYTE *)v5 + 65) = *(_BYTE *)(a1 + 19672);
  result = v5;
  v5[7] = 0;
  *((_QWORD *)v5 + 5) = a1;
  *((_QWORD *)v5 + 17) = 0LL;
  v5[36] = 0;
  *((_QWORD *)v5 + 4) = 1LL;
  return result;
}
