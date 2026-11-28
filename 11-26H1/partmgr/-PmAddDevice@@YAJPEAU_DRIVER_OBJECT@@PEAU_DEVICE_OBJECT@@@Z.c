/*
 * XREFs of ?PmAddDevice@@YAJPEAU_DRIVER_OBJECT@@PEAU_DEVICE_OBJECT@@@Z @ 0x140028F70
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x140012200 (memset.c)
 *     ?PmGetDevicePropertyData@@YAJPEAU_DEVICE_OBJECT@@PEBU_DEVPROPKEY@@PEAPEAX@Z @ 0x140025E6C (-PmGetDevicePropertyData@@YAJPEAU_DEVICE_OBJECT@@PEBU_DEVPROPKEY@@PEAPEAX@Z.c)
 */

__int64 __fastcall PmAddDevice(PDRIVER_OBJECT DriverObject, PDEVICE_OBJECT Pdo)
{
  __int64 v4; // r13
  int DevicePropertyData; // eax
  PVOID v6; // rsi
  NTSTATUS v7; // edi
  int v8; // r15d
  char v9; // al
  int v10; // r14d
  _QWORD *v11; // rbx
  _QWORD *v12; // r14
  PDEVICE_OBJECT v13; // rax
  _QWORD *v14; // r14
  int v15; // ecx
  __int64 v16; // rax
  PIO_WORKITEM WorkItem; // rax
  PIO_WORKITEM v18; // rax
  PIRP Irp; // rax
  _IRP *v20; // rcx
  struct _IO_WORKITEM *v21; // rcx
  struct _IO_WORKITEM *v22; // rcx
  _DEVICE_OBJECT *v23; // rcx
  __int64 v24; // rax
  _QWORD *v25; // rax
  PVOID P; // [rsp+90h] [rbp+50h] BYREF
  PDEVICE_OBJECT SourceDevice; // [rsp+98h] [rbp+58h] BYREF

  SourceDevice = 0LL;
  P = 0LL;
  v4 = *((_QWORD *)PmControlObject + 8);
  DevicePropertyData = PmGetDevicePropertyData(Pdo, (DEVPROPKEY *)&DEVPKEY_Storage_No_Partitions, &P);
  v6 = P;
  v7 = DevicePropertyData;
  if ( DevicePropertyData >= 0 && P && *(_BYTE *)P == 0xFF )
    goto LABEL_27;
  LODWORD(P) = KeQueryActiveProcessorCountEx(0xFFFFu);
  v8 = 192 * (_DWORD)P;
  v9 = PoEnergyEstimationEnabled();
  v10 = v9 != 0 ? 432 : 192;
  v7 = IoCreateDevice(DriverObject, v8 + (v9 != 0 ? 1592 : 1352), 0LL, 0x2Du, 0x100u, 0, &SourceDevice);
  if ( v7 < 0 )
  {
    v11 = 0LL;
    SourceDevice = 0LL;
    goto LABEL_14;
  }
  v11 = (_QWORD *)*((_QWORD *)SourceDevice + 8);
  memset(v11, 0, (unsigned int)(v8 + v10) + 1160LL);
  v12 = v11 + 145;
  if ( (unsigned __int8)PoEnergyEstimationEnabled() )
  {
    v11[143] = v12;
    v12 = v11 + 175;
  }
  v11[90] = ((unsigned __int64)v12 + 63) & 0xFFFFFFFFFFFFFFC0uLL;
  v13 = IoAttachDeviceToDeviceStack(SourceDevice, Pdo);
  v11[2] = v13;
  if ( !v13 )
  {
    v7 = -1073741810;
    goto LABEL_14;
  }
  *v11 = &PmFilterDispatch;
  v11[1] = SourceDevice;
  v11[3] = Pdo;
  KeInitializeMutex((PRKMUTEX)v11 + 1, 0);
  KeInitializeSpinLock(v11 + 14);
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(v11 + 15), 0x4C526D50u, 0xAu, 0, 0x20u);
  v11[78] = v11 + 77;
  v14 = v11 + 19;
  v11[77] = v11 + 77;
  v11[20] = v11 + 19;
  v11[80] = v11 + 79;
  v11[79] = v11 + 79;
  v11[83] = v11 + 82;
  v11[82] = v11 + 82;
  v11[85] = v11 + 84;
  v11[84] = v11 + 84;
  v11[87] = v11 + 86;
  v11[86] = v11 + 86;
  v11[19] = v11 + 19;
  KeInitializeEvent((PRKEVENT)(v11 + 103), NotificationEvent, 0);
  v15 = (int)P;
  v11[113] = v11 + 112;
  v11[112] = v11 + 112;
  v11[109] = v11 + 108;
  v11[108] = v11 + 108;
  v11[92] = &PmGuidList;
  v11[93] = PmQueryWmiRegInfo;
  v11[94] = PmQueryWmiDataBlock;
  v11[98] = PmWmiFunctionControl;
  v16 = v11[90];
  *((_DWORD *)v11 + 182) = 1;
  *(_DWORD *)(v16 + 60) = v15;
  KeInitializeMutex((PRKMUTEX)v11[90], 0);
  WorkItem = IoAllocateWorkItem(SourceDevice);
  v11[111] = WorkItem;
  if ( !WorkItem
    || (v18 = IoAllocateWorkItem(SourceDevice), (v11[106] = v18) == 0LL)
    || (Irp = IoAllocateIrp(5, 0), (v11[107] = Irp) == 0LL) )
  {
    v7 = -1073741670;
LABEL_14:
    if ( SourceDevice )
    {
      v20 = (_IRP *)v11[107];
      if ( v20 )
        IoFreeIrp(v20);
      v21 = (struct _IO_WORKITEM *)v11[106];
      if ( v21 )
        IoFreeWorkItem(v21);
      v22 = (struct _IO_WORKITEM *)v11[111];
      if ( v22 )
        IoFreeWorkItem(v22);
      v23 = (_DEVICE_OBJECT *)v11[2];
      if ( v23 )
        IoDetachDevice(v23);
      IoDeleteDevice(SourceDevice);
    }
    goto LABEL_27;
  }
  *((_DWORD *)v11 + 128) = 2;
  *((_DWORD *)v11 + 102) = -1;
  *((_DWORD *)v11 + 103) = -1;
  *((_DWORD *)v11 + 108) = -1;
  *((_DWORD *)v11 + 109) = -1;
  *((_DWORD *)v11 + 110) = -1;
  *((_DWORD *)v11 + 104) = -1;
  *((_DWORD *)v11 + 105) = -1;
  *((_DWORD *)v11 + 106) = -1;
  *((_DWORD *)v11 + 107) = -1;
  *((_DWORD *)v11 + 129) |= 0x10u;
  v11[66] |= 3uLL;
  v24 = v11[2];
  *((_DWORD *)v11 + 130) = 0;
  *((_DWORD *)v11 + 140) = 32;
  *((_DWORD *)SourceDevice + 18) = *(_DWORD *)(v24 + 72);
  *((_DWORD *)SourceDevice + 12) |= 0x10u;
  *((_DWORD *)SourceDevice + 12) |= (*(_DWORD *)(v11[2] + 48LL) & 0x4000) != 0 ? 0x4000 : 0x2000;
  KeWaitForSingleObject((PVOID)(v4 + 16), Executive, 0, 0, 0LL);
  v25 = *(_QWORD **)(v4 + 96);
  if ( *v25 != v4 + 88 )
    __fastfail(3u);
  *v14 = v4 + 88;
  v11[20] = v25;
  *v25 = v14;
  *(_QWORD *)(v4 + 96) = v14;
  KeReleaseMutex((PRKMUTEX)(v4 + 16), 0);
  *((_DWORD *)SourceDevice + 12) &= ~0x80u;
LABEL_27:
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  return (unsigned int)v7;
}
