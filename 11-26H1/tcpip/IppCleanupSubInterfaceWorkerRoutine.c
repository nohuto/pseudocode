/*
 * XREFs of IppCleanupSubInterfaceWorkerRoutine @ 0x14005DBF0
 * Callers:
 *     IppDereferenceSubInterface @ 0x140038D50 (IppDereferenceSubInterface.c)
 *     IppInspectInjectReceiveEx @ 0x14005BDC0 (IppInspectInjectReceiveEx.c)
 *     IppLbIndicatePacketsToIpsServiceChain @ 0x14005D620 (IppLbIndicatePacketsToIpsServiceChain.c)
 *     IppCleanupSubInterface @ 0x140126028 (IppCleanupSubInterface.c)
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x14010F504 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall IppCleanupSubInterfaceWorkerRoutine(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  void (__fastcall *v3)(__int128 *); // rax
  ULONG MaximumProcessorCount; // eax
  unsigned int i; // edx
  _QWORD *v6; // r8
  int v7; // [rsp+38h] [rbp-30h]
  __int128 v8; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+50h] [rbp-18h]

  v8 = 0LL;
  v9 = 0LL;
  if ( (byte_140236822 & 4) != 0 )
  {
    v7 = 0;
    McTemplateK0qqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_SUBINTERFACE_CLEANUP,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *((_DWORD *)Context + 6),
      *(_DWORD *)(*((_QWORD *)Context + 1) + 8LL),
      ***((_DWORD ***)Context + 1),
      *(_WORD *)(*(_QWORD *)(**((_QWORD **)Context + 1) + 40LL) + 28LL),
      v7,
      v8,
      v9);
  }
  v3 = (void (__fastcall *)(__int128 *))*((_QWORD *)Context + 6);
  if ( v3 )
  {
    *(_QWORD *)&v8 = *((_QWORD *)Context + 4);
    LODWORD(v9) = 0;
    v3(&v8);
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 7));
  IppDereferenceInterface(*((PVOID *)Context + 1));
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  for ( i = 1; i < MaximumProcessorCount; ++i )
  {
    v6 = (_QWORD *)*((_QWORD *)Context + 13);
    if ( v6[i] == *v6 )
      v6[i] = 0LL;
  }
  NetioFreeOpaquePerProcessorContext(*((_QWORD *)Context + 13), 0LL);
  ExFreePoolWithTag(Context, 0);
}
