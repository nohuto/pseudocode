/*
 * XREFs of IppCleanupSubInterfaceWorkerRoutine
 * Callers:
 *     IppCleanupSubInterface
 *     IppDereferenceSubInterface
 *     IppInspectInjectReceiveEx
 *     IppLbIndicatePacketsToIpsServiceChain
 * Callees:
 *     _guard_dispatch_icall
 *     IppDereferenceInterface
 *     McTemplateK0qqqqq_EtwWriteTransfer
 */

void __fastcall IppCleanupSubInterfaceWorkerRoutine(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  void (__fastcall *v3)(__int128 *); // rax
  ULONG MaximumProcessorCount; // eax
  unsigned int i; // edx
  _QWORD *v6; // r8
  __int128 v7; // [rsp+40h] [rbp-28h] BYREF
  __int64 v8; // [rsp+50h] [rbp-18h]

  v7 = 0LL;
  v8 = 0LL;
  if ( (unk_140236822 & 4) != 0 )
  {
    McTemplateK0qqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_SUBINTERFACE_CLEANUP,
      &MICROSOFT_TCPIP_PROVIDER,
      *((_DWORD *)Context + 6),
      *(_DWORD *)(*((_QWORD *)Context + 1) + 8LL),
      ***((_DWORD ***)Context + 1),
      *(_WORD *)(*(_QWORD *)(**((_QWORD **)Context + 1) + 40LL) + 28LL),
      0);
  }
  v3 = (void (__fastcall *)(__int128 *))*((_QWORD *)Context + 6);
  if ( v3 )
  {
    *(_QWORD *)&v7 = *((_QWORD *)Context + 4);
    LODWORD(v8) = 0;
    v3(&v7);
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 7));
  IppDereferenceInterface(*((PVOID *)Context + 1));
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  for ( i = 1; i < MaximumProcessorCount; ++i )
  {
    v6 = (_QWORD *)*((_QWORD *)Context + 13);
    if ( v6[i] == *v6 )
    {
      v6[i] = 0LL;
    }
  }
  NetioFreeOpaquePerProcessorContext(*((_QWORD *)Context + 13));
  ExFreePoolWithTag(Context, 0);
}
