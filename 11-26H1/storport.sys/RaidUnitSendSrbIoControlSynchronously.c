/*
 * XREFs of RaidUnitSendSrbIoControlSynchronously
 * Callers:
 *     RaUnitHwFirmwareGetInfoIoctl
 *     RaUnitSetTemperatureThresholdIoctl
 *     RaUnitStorageDiagnosticIoctl
 *     RaUnitStorageQueryDeviceEndurancePropertyIoctl
 *     RaUnitStorageQueryDevicePhysicalTopologyPropertyIoctl
 *     RaUnitStorageQueryDeviceProtocolSpecificPropertyIoctl
 *     RaUnitStorageQueryDeviceTemperaturePropertyIoctl
 *     RaUnitStorageSetDeviceProtocolSpecificPropertyIoctl
 *     RaUnitStreamsIoctl
 * Callees:
 *     _guard_dispatch_icall
 *     PortSrbTranslateSrbToNtStatus
 *     RaidLogAllocationFailure
 *     StorFreeSynchronousScsiRequest
 *     StorProbeAndLockPages
 */

__int64 __fastcall RaidUnitSendSrbIoControlSynchronously(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 (__fastcall *a5)(_QWORD),
        char a6,
        int a7)
{
  char *v7; // rbp
  _DWORD *v8; // rax
  __int64 v10; // r14
  void *v11; // rsi
  LOCK_OPERATION v12; // ebx
  char *Pool2; // rdi
  char *v14; // r11
  int v15; // eax
  PVOID *v16; // r12
  PIRP Irp; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  __int64 v19; // rax
  int v20; // ecx
  ULONG v21; // edx
  _MDL *Mdl; // rax
  __int64 v23; // rdx
  _DEVICE_OBJECT *v24; // rbx
  _IO_STACK_LOCATION *v25; // rax
  NTSTATUS v26; // eax
  int Status; // ebx
  char *v29; // rax
  __int64 v30; // r9
  __int64 v31; // r8
  _DWORD *v32; // r10
  unsigned int LockArray_high; // eax
  __int64 v34; // rdx
  _BYTE *v35; // [rsp+30h] [rbp-78h]
  __int128 v36; // [rsp+38h] [rbp-70h] BYREF
  _KEVENT Event; // [rsp+48h] [rbp-60h] BYREF
  int *v38; // [rsp+B0h] [rbp+8h]

  v7 = 0LL;
  v36 = 0LL;
  v8 = *(_DWORD **)(a1 + 24);
  if ( *v8 == 1314275652 )
  {
    v10 = (__int64)v8 + 274;
  }
  else
  {
    v10 = (__int64)v8 + 482;
    if ( *v8 != 1094997074 )
    {
      v10 = 98LL;
    }
  }
  v11 = *(void **)(a1 + 8);
  v12 = IoModifyAccess;
  if ( *(_BYTE *)v10 != 1 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'rSaR');
    if ( !Pool2 && v11 )
    {
      RaidLogAllocationFailure(v11, 64LL, 88LL, 1918067026, 0x80000000);
    }
    goto LABEL_6;
  }
  v29 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x90uLL, 'rSaR');
  Pool2 = v29;
  if ( !v29 )
  {
    if ( v11 )
    {
      RaidLogAllocationFailure(v11, 64LL, 144LL, 1918067026, 0x80000000);
      return (unsigned int)-1073741801;
    }
LABEL_6:
    v14 = Pool2;
    if ( Pool2 )
    {
      goto LABEL_7;
    }
    return (unsigned int)-1073741801;
  }
  *(_WORD *)v29 = 8;
  v29[2] = 40;
  v14 = v29;
  *((_DWORD *)v29 + 2) = 1397899864;
  *((_DWORD *)v29 + 3) = 1;
  *((_DWORD *)v29 + 4) = 144;
  *((_DWORD *)v29 + 5) = 2;
  *((_WORD *)v29 + 18) = 2;
  *(_QWORD *)(v29 + 52) = 128LL;
  *((_WORD *)v29 + 64) = 1;
  *((_DWORD *)v29 + 33) = 4;
LABEL_7:
  v15 = a7;
  if ( !a6 )
  {
    v15 = a7 | 0x102;
    if ( Pool2[2] == 40 )
    {
      *((_WORD *)Pool2 + 19) = 32;
    }
    else
    {
      Pool2[9] = 32;
    }
  }
  if ( *(_BYTE *)v10 != 1 )
  {
    *(_WORD *)Pool2 = 88;
    Pool2[2] = 2;
    *((_DWORD *)Pool2 + 3) = v15;
    v16 = (PVOID *)(Pool2 + 64);
    *((_QWORD *)Pool2 + 3) = a3;
    *((_DWORD *)Pool2 + 4) = a4;
    *((_QWORD *)Pool2 + 6) = a2;
    Pool2[8] = -1;
    *((_DWORD *)Pool2 + 5) = *(_DWORD *)(a1 + 1392);
    Pool2[5] = *(_BYTE *)(a1 + 104);
    Pool2[6] = *(_BYTE *)(a1 + 105);
    Pool2[7] = *(_BYTE *)(a1 + 106);
    v35 = Pool2 + 2;
    v38 = (int *)(Pool2 + 12);
    goto LABEL_12;
  }
  v30 = *((unsigned int *)Pool2 + 13);
  v7 = Pool2;
  *((_DWORD *)Pool2 + 5) = 2;
  *((_DWORD *)Pool2 + 6) = v15;
  v31 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)v31 != 1094997074 )
  {
    v32 = v14 + 32;
    goto LABEL_61;
  }
  v32 = Pool2 + 32;
  if ( (*(_BYTE *)(v31 + 111) & 4) == 0 )
  {
LABEL_61:
    LODWORD(v34) = -1;
    goto LABEL_62;
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  _InterlockedAdd(*(volatile signed __int32 **)(*(_QWORD *)(v31 + 6232) + 8LL * LockArray_high), 1u);
  v34 = **(_QWORD **)(*(_QWORD *)(v31 + 6232) + 8LL * LockArray_high);
  *((_DWORD *)Pool2 + 11) = HIDWORD(v34);
LABEL_62:
  *v32 = v34;
  v16 = (PVOID *)(Pool2 + 64);
  *((_QWORD *)Pool2 + 8) = a3;
  *((_DWORD *)Pool2 + 15) = a4;
  *((_QWORD *)Pool2 + 10) = a2;
  *((_DWORD *)Pool2 + 10) = *(_DWORD *)(a1 + 1392);
  Pool2[v30 + 8] = *(_BYTE *)(a1 + 104);
  Pool2[v30 + 9] = *(_BYTE *)(a1 + 105);
  Pool2[v30 + 10] = *(_BYTE *)(a1 + 106);
  v38 = (int *)(Pool2 + 12);
  v35 = v14 + 2;
LABEL_12:
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 8) + 76LL), 0);
  if ( !Irp )
  {
    goto LABEL_41;
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  Irp->Tail.Overlay.Thread = KeGetCurrentThread();
  *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 15;
  if ( *v35 == 40 )
  {
    v38 = (int *)(Pool2 + 24);
  }
  else
  {
    v16 = (PVOID *)(Pool2 + 24);
  }
  v19 = 60LL;
  v20 = *v38;
  if ( *v35 != 40 )
  {
    v19 = 16LL;
  }
  v21 = *(_DWORD *)&Pool2[v19];
  if ( (v20 & 0xC0) != 0xC0 )
  {
    if ( (v20 & 0x40) != 0 )
    {
      v12 = IoWriteAccess;
    }
    else
    {
      v12 = ((v20 & 0x80u) != 0) - 1;
    }
  }
  if ( v21 )
  {
    Mdl = IoAllocateMdl(*v16, v21, 0, 0, 0LL);
    Irp->MdlAddress = Mdl;
    if ( Mdl )
    {
      if ( (int)StorProbeAndLockPages(Mdl, v23, v12) >= 0 )
      {
        goto LABEL_23;
      }
      IoFreeMdl(Irp->MdlAddress);
      Irp->MdlAddress = 0LL;
    }
    IoFreeIrp(Irp);
LABEL_41:
    Status = -1073741801;
    goto LABEL_32;
  }
LABEL_23:
  CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)Pool2;
  Irp->UserIosb = (_IO_STATUS_BLOCK *)&v36;
  Irp->UserEvent = 0LL;
  if ( *(_BYTE *)v10 == 1 )
  {
    v7 = Pool2;
    *((_QWORD *)Pool2 + 10) = Irp;
  }
  else
  {
    *((_QWORD *)Pool2 + 6) = Irp;
  }
  v24 = *(_DEVICE_OBJECT **)(a1 + 8);
  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v25 = Irp->Tail.Overlay.CurrentStackLocation;
  v25[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&RiSignalCompletion;
  v25[-1].Context = &Event;
  v25[-1].Control = -32;
  v26 = IofCallDriver(v24, Irp);
  Status = v26;
  if ( v26 == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
LABEL_27:
    Status = Irp->IoStatus.Status;
    if ( Status >= 0 )
    {
      if ( !a5 || (Status = a5(*(unsigned int *)(a3 + 20)), Status >= 0) )
      {
        Status = PortSrbTranslateSrbToNtStatus(Pool2[3]);
      }
    }
    goto LABEL_31;
  }
  if ( v26 >= 0 )
  {
    goto LABEL_27;
  }
LABEL_31:
  StorFreeSynchronousScsiRequest(Irp);
LABEL_32:
  if ( *(_BYTE *)v10 == 1 )
  {
    if ( !v7 )
    {
      v7 = Pool2;
    }
    *((_QWORD *)v7 + 10) = 0LL;
    *((_QWORD *)v7 + 13) = 0LL;
  }
  else
  {
    *((_QWORD *)Pool2 + 6) = 0LL;
    *((_QWORD *)Pool2 + 7) = 0LL;
  }
  ExFreePoolWithTag(Pool2, 'rSaR');
  return (unsigned int)Status;
}
