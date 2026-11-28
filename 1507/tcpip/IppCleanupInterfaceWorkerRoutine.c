/*
 * XREFs of IppCleanupInterfaceWorkerRoutine @ 0x1C00A2740
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C003D954 (IppDereferenceCompartment.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C007EDC4 (IppDeferNetworkStateUpdateProcessing.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C0089C84 (IppNotifyInterfaceChangeToNlClients.c)
 *     TtDestroyTable @ 0x1C00A2908 (TtDestroyTable.c)
 *     IppUninitializeProxyNeighborSet @ 0x1C00A2928 (IppUninitializeProxyNeighborSet.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppCleanupInterfaceWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rcx
  void (__fastcall *v6)(_QWORD *); // rbp
  void **v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  ULONG MaximumProcessorCount; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  _QWORD *v16; // rdx
  int v17; // edx
  void **v18; // rbx
  _QWORD v19[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v20; // [rsp+30h] [rbp-28h]
  __int128 v21; // [rsp+40h] [rbp-18h] BYREF

  v19[0] = 0LL;
  v19[1] = 0LL;
  v20 = 0LL;
  IppNotifyInterfaceChangeToNlClients((__int64)Context, 3);
  v3 = *((_QWORD *)Context + 111);
  if ( !v3 )
    v3 = *((_QWORD *)Context + 112);
  if ( v3 )
  {
    v17 = *((_DWORD *)Context + 12);
    v21 = *(_OWORD *)(Context + 888);
    IppDeferNetworkStateUpdateProcessing(&v21, v17, 0LL, 2);
  }
  v4 = *((_QWORD *)Context + 13);
  v5 = *((_QWORD *)Context + 40);
  LODWORD(v20) = 0;
  v6 = (void (__fastcall *)(_QWORD *))*((_QWORD *)Context + 16);
  v19[0] = v4;
  TtDestroyTable(v5);
  *((_QWORD *)Context + 40) = 0LL;
  IppUninitializeProxyNeighborSet(Context + 568);
  if ( !*((_QWORD *)Context + 75) )
    ExFreePoolWithTag(*((PVOID *)Context + 74), 0);
  if ( !*((_QWORD *)Context + 78) )
    ExFreePoolWithTag(*((PVOID *)Context + 77), 0);
  if ( !*((_QWORD *)Context + 81) )
    ExFreePoolWithTag(*((PVOID *)Context + 80), 0);
  if ( !*((_QWORD *)Context + 84) )
    ExFreePoolWithTag(*((PVOID *)Context + 83), 0);
  v7 = (void **)*((_QWORD *)Context + 57);
  if ( v7 != (void **)(Context + 456) )
  {
    do
    {
      v18 = (void **)*v7;
      ExFreePoolWithTag(v7, 0);
      v7 = v18;
    }
    while ( v18 != (void **)(Context + 456) );
  }
  v8 = *((_QWORD *)Context + 87);
  if ( v8 )
    TtDestroyTable(v8);
  v9 = *((_QWORD *)Context + 88);
  if ( v9 )
    TtDestroyTable(v9);
  v10 = *((_QWORD *)Context + 89);
  if ( v10 )
    TtDestroyTable(v10);
  v11 = *((_QWORD *)Context + 90);
  if ( v11 )
    TtDestroyTable(v11);
  v12 = *((_QWORD *)Context + 91);
  if ( v12 )
    TtDestroyTable(v12);
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 92));
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 17));
  NetioShutdownWorkQueue(Context + 240);
  IppDereferenceCompartment(*(_QWORD *)Context);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( MaximumProcessorCount > 1 )
  {
    v14 = 1LL;
    v15 = MaximumProcessorCount - 1;
    do
    {
      v16 = (_QWORD *)*((_QWORD *)Context + 108);
      if ( v16[v14] == *v16 )
        v16[v14] = 0LL;
      ++v14;
      --v15;
    }
    while ( v15 );
  }
  NetioFreeOpaquePerProcessorContext(*((_QWORD *)Context + 108), 0LL);
  ExFreePoolWithTag(Context, 0);
  v6(v19);
}
