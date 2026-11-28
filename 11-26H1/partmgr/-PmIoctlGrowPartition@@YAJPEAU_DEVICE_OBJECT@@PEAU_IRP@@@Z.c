/*
 * XREFs of ?PmIoctlGrowPartition@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001F08C
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140007E40 (-PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmGrowPartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_GROW_PARTITION@@_J@Z @ 0x14000D3F0 (-PmGrowPartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_GROW_PAR.c)
 */

__int64 __fastcall PmIoctlGrowPartition(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  _DWORD *v2; // rax
  int v4; // ebx
  struct _DISK_GROW_PARTITION *v5; // rsi
  __int64 v6; // rbp
  int DriveLayout; // eax
  PVOID v8; // rdi
  PVOID P; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  v2 = (_DWORD *)*((_QWORD *)a2 + 23);
  v11 = 0LL;
  P = 0LL;
  if ( v2[4] >= 0x10u )
  {
    v5 = (struct _DISK_GROW_PARTITION *)*((_QWORD *)a2 + 3);
    if ( v5->BytesToGrow.QuadPart )
    {
      v6 = *((_QWORD *)a1 + 8);
      v2[2] = 8;
      v2[4] = 0;
      v2[6] = 475228;
      *((_QWORD *)a2 + 3) = &v11;
      IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v6 + 16), a2);
      v4 = *((_DWORD *)a2 + 12);
      *((_QWORD *)a2 + 3) = v5;
      if ( v4 >= 0 )
      {
        KeWaitForSingleObject((PVOID)(v6 + 56), Executive, 0, 0, 0LL);
        DriveLayout = PmGetDriveLayoutEx((KSPIN_LOCK *)v6, (struct _DRIVE_LAYOUT_INFORMATION_EX **)&P);
        v8 = P;
        v4 = DriveLayout;
        if ( DriveLayout >= 0 )
          v4 = PmGrowPartition((struct _DEVICE_EXTENSION *)v6, (struct _DRIVE_LAYOUT_INFORMATION_EX *)P, v5, v11);
        KeReleaseMutex((PRKMUTEX)(v6 + 56), 0);
        if ( v8 )
          ExFreePoolWithTag(v8, 0);
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    return (unsigned int)-1073741820;
  }
  return (unsigned int)v4;
}
