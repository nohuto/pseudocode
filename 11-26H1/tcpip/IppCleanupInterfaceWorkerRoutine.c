/*
 * XREFs of IppCleanupInterfaceWorkerRoutine @ 0x1400CE490
 * Callers:
 *     <none>
 * Callees:
 *     IppNotifyInterfaceChangeToNlClients @ 0x1400B4D18 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     IppUninitializeAdaptiveTable @ 0x1400CE78C (IppUninitializeAdaptiveTable.c)
 *     TtDestroyTable @ 0x1400CE7B4 (TtDestroyTable.c)
 *     PktMonClientComponentUnregister @ 0x1400CE7E8 (PktMonClientComponentUnregister.c)
 *     IppUninitializeIpsServiceChain @ 0x1400CE878 (IppUninitializeIpsServiceChain.c)
 *     IppUninitializeProxyNeighborSet @ 0x1400CE8C0 (IppUninitializeProxyNeighborSet.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x14010F504 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x14011826C (IppDeferNetworkStateUpdateProcessing.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall IppCleanupInterfaceWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rax
  void (__fastcall *v6)(__int128 *); // rbp
  void (__fastcall *v7)(char *); // rax
  void **v8; // rax
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  ULONG MaximumProcessorCount; // eax
  unsigned int i; // ecx
  _QWORD *v17; // rdx
  __int64 v18; // rdx
  void **v19; // rbx
  int v20; // [rsp+38h] [rbp-60h]
  __int128 v21; // [rsp+40h] [rbp-58h] BYREF
  __int128 v22; // [rsp+50h] [rbp-48h] BYREF
  __int64 v23; // [rsp+60h] [rbp-38h]

  v23 = 0LL;
  v3 = *((_QWORD *)Context + 15);
  v22 = 0LL;
  v21 = 0LL;
  v4 = *(_QWORD *)(v3 + 56);
  if ( (byte_140236822 & 4) != 0 )
  {
    v20 = 0;
    McTemplateK0qqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_INTERFACE_CLEANUP,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *((_DWORD *)Context + 2),
      **(_DWORD **)Context,
      *(_WORD *)(v4 + 28),
      0,
      v20);
  }
  PktMonClientComponentUnregister(Context + 1024);
  IppNotifyInterfaceChangeToNlClients((__int64 *)Context, 3);
  v5 = *((_QWORD *)Context + 115) - v21;
  if ( !v5 )
    v5 = *((_QWORD *)Context + 116) - *((_QWORD *)&v21 + 1);
  if ( v5 )
  {
    v18 = *((unsigned int *)Context + 14);
    v21 = *(_OWORD *)(Context + 920);
    IppDeferNetworkStateUpdateProcessing(&v21, v18, 0LL, 1LL);
  }
  v6 = (void (__fastcall *)(__int128 *))*((_QWORD *)Context + 17);
  *(_QWORD *)&v22 = *((_QWORD *)Context + 14);
  LODWORD(v23) = 0;
  IppUninitializeIpsServiceChain(Context);
  v7 = *(void (__fastcall **)(char *))(v4 + 368);
  if ( v7 )
    v7(Context);
  TtDestroyTable(*((PVOID *)Context + 42));
  *((_QWORD *)Context + 42) = 0LL;
  IppUninitializeProxyNeighborSet(Context + 568);
  IppUninitializeAdaptiveTable(Context + 592);
  IppUninitializeAdaptiveTable(Context + 616);
  IppUninitializeAdaptiveTable(Context + 640);
  IppUninitializeAdaptiveTable(Context + 664);
  v8 = (void **)*((_QWORD *)Context + 57);
  if ( v8 != (void **)(Context + 456) )
  {
    do
    {
      v19 = (void **)*v8;
      ExFreePoolWithTag(v8, 0);
      v8 = v19;
    }
    while ( v19 != (void **)(Context + 456) );
  }
  v9 = (void *)*((_QWORD *)Context + 87);
  if ( v9 )
    TtDestroyTable(v9);
  v10 = (void *)*((_QWORD *)Context + 88);
  if ( v10 )
    TtDestroyTable(v10);
  v11 = (void *)*((_QWORD *)Context + 89);
  if ( v11 )
    TtDestroyTable(v11);
  v12 = (void *)*((_QWORD *)Context + 90);
  if ( v12 )
    TtDestroyTable(v12);
  v13 = (void *)*((_QWORD *)Context + 91);
  if ( v13 )
    TtDestroyTable(v13);
  v14 = (void *)*((_QWORD *)Context + 92);
  if ( v14 )
    TtDestroyTable(v14);
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 93));
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 18));
  NetioShutdownWorkQueue(Context + 248);
  IppDereferenceCompartment(*(PVOID *)Context);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  for ( i = 1; i < MaximumProcessorCount; ++i )
  {
    v17 = (_QWORD *)*((_QWORD *)Context + 112);
    if ( v17[i] == *v17 )
      v17[i] = 0LL;
  }
  NetioFreeOpaquePerProcessorContext(*((_QWORD *)Context + 112), 0LL);
  ExFreePoolWithTag(Context, 0);
  v6(&v22);
}
