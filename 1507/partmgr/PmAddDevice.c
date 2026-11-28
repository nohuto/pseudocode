/*
 * XREFs of PmAddDevice @ 0x1C0015B40
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0004FC0 (memset.c)
 */

__int64 __fastcall PmAddDevice(struct _DRIVER_OBJECT *a1, _DEVICE_OBJECT *a2)
{
  _DWORD *v2; // rbx
  __int64 v4; // r15
  NTSTATUS v5; // edi
  PDEVICE_OBJECT v6; // rax
  _QWORD *v7; // rsi
  PIO_WORKITEM WorkItem; // rax
  PIO_WORKITEM v9; // rax
  PIRP Irp; // rax
  __int64 v11; // rax
  _QWORD *v12; // rcx
  _IRP *v14; // rcx
  struct _IO_WORKITEM *v15; // rcx
  struct _IO_WORKITEM *v16; // rcx
  _DEVICE_OBJECT *v17; // rcx
  PDEVICE_OBJECT SourceDevice; // [rsp+70h] [rbp+30h] BYREF

  v2 = 0LL;
  SourceDevice = 0LL;
  v4 = *((_QWORD *)PmControlObject + 8);
  v5 = IoCreateDevice(a1, 0x330u, 0LL, 0x2Du, 0x100u, 0, &SourceDevice);
  if ( v5 < 0 )
  {
    SourceDevice = 0LL;
    goto LABEL_8;
  }
  v2 = (_DWORD *)*((_QWORD *)SourceDevice + 8);
  memset(v2, 0, 0x330uLL);
  v6 = IoAttachDeviceToDeviceStack(SourceDevice, a2);
  *((_QWORD *)v2 + 3) = v6;
  if ( v6 )
  {
    *v2 = 2;
    *((_QWORD *)v2 + 1) = &PmFilterDispatch;
    *((_QWORD *)v2 + 2) = SourceDevice;
    *((_QWORD *)v2 + 4) = a2;
    KeInitializeMutex((PRKMUTEX)(v2 + 10), 0);
    KeInitializeSpinLock((PKSPIN_LOCK)v2 + 12);
    IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 26), 0x4C526D50u, 0xAu, 0, 0x20u);
    v7 = v2 + 34;
    *((_QWORD *)v2 + 18) = v2 + 34;
    *((_QWORD *)v2 + 17) = v2 + 34;
    *((_QWORD *)v2 + 38) = v2 + 74;
    *((_QWORD *)v2 + 37) = v2 + 74;
    *((_QWORD *)v2 + 40) = v2 + 78;
    *((_QWORD *)v2 + 39) = v2 + 78;
    *((_QWORD *)v2 + 43) = v2 + 84;
    *((_QWORD *)v2 + 42) = v2 + 84;
    *((_QWORD *)v2 + 45) = v2 + 88;
    *((_QWORD *)v2 + 44) = v2 + 88;
    *((_QWORD *)v2 + 47) = v2 + 92;
    *((_QWORD *)v2 + 46) = v2 + 92;
    KeInitializeEvent((PRKEVENT)v2 + 21, NotificationEvent, 0);
    *((_QWORD *)v2 + 73) = v2 + 144;
    *((_QWORD *)v2 + 72) = v2 + 144;
    *((_QWORD *)v2 + 69) = v2 + 136;
    *((_QWORD *)v2 + 68) = v2 + 136;
    *((_QWORD *)v2 + 52) = &PmGuidList;
    *((_QWORD *)v2 + 53) = &PmQueryWmiRegInfo;
    *((_QWORD *)v2 + 54) = PmQueryWmiDataBlock;
    *((_QWORD *)v2 + 58) = PmWmiFunctionControl;
    v2[102] = 1;
    WorkItem = IoAllocateWorkItem(SourceDevice);
    *((_QWORD *)v2 + 71) = WorkItem;
    if ( WorkItem )
    {
      v9 = IoAllocateWorkItem(SourceDevice);
      *((_QWORD *)v2 + 66) = v9;
      if ( v9 )
      {
        Irp = IoAllocateIrp(5, 0);
        *((_QWORD *)v2 + 67) = Irp;
        if ( Irp )
        {
          v2[38] |= 8u;
          *((_QWORD *)v2 + 22) |= 1uLL;
          v2[39] = 0;
          v11 = *((_QWORD *)v2 + 3);
          *((_BYTE *)v2 + 164) = 1;
          v2[60] = 32;
          *((_DWORD *)SourceDevice + 18) = *(_DWORD *)(v11 + 72);
          *((_DWORD *)SourceDevice + 12) |= 0x10u;
          *((_DWORD *)SourceDevice + 12) |= (*(_DWORD *)(*((_QWORD *)v2 + 3) + 48LL) & 0x4000) != 0 ? 0x4000 : 0x2000;
          KeWaitForSingleObject((PVOID)(v4 + 24), Executive, 0, 0, 0LL);
          v12 = *(_QWORD **)(v4 + 104);
          *v7 = v4 + 96;
          *((_QWORD *)v2 + 18) = v12;
          if ( *v12 != v4 + 96 )
            __fastfail(3u);
          *v12 = v7;
          *(_QWORD *)(v4 + 104) = v7;
          KeReleaseMutex((PRKMUTEX)(v4 + 24), 0);
          *((_DWORD *)SourceDevice + 12) &= ~0x80u;
LABEL_8:
          if ( v5 >= 0 )
            return (unsigned int)v5;
          goto LABEL_12;
        }
      }
    }
    v5 = -1073741670;
  }
  else
  {
    v5 = -1073741810;
  }
LABEL_12:
  if ( SourceDevice )
  {
    v14 = (_IRP *)*((_QWORD *)v2 + 67);
    if ( v14 )
      IoFreeIrp(v14);
    v15 = (struct _IO_WORKITEM *)*((_QWORD *)v2 + 66);
    if ( v15 )
      IoFreeWorkItem(v15);
    v16 = (struct _IO_WORKITEM *)*((_QWORD *)v2 + 71);
    if ( v16 )
      IoFreeWorkItem(v16);
    v17 = (_DEVICE_OBJECT *)*((_QWORD *)v2 + 3);
    if ( v17 )
      IoDetachDevice(v17);
    IoDeleteDevice(SourceDevice);
  }
  return (unsigned int)v5;
}
