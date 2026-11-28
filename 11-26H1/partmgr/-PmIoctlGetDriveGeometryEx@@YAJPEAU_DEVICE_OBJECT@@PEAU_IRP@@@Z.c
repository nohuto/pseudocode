/*
 * XREFs of ?PmIoctlGetDriveGeometryEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E864
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140007E40 (-PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     memset @ 0x140012200 (memset.c)
 */

__int64 __fastcall PmIoctlGetDriveGeometryEx(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // r15
  __int64 v4; // r14
  int DriveLayout; // ebp
  __int64 v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // rax
  int v9; // edx

  v2 = *((_QWORD *)a2 + 23);
  v4 = *(unsigned int *)(v2 + 8);
  if ( (unsigned int)v4 >= 0x20 )
  {
    v6 = *((_QWORD *)a1 + 8);
    memset(*((void **)a2 + 3), 0, *(unsigned int *)(v2 + 8));
    v7 = *((_QWORD *)a2 + 3);
    *(_DWORD *)(v2 + 8) = 24;
    *(_DWORD *)(v2 + 24) = 458752;
    IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v6 + 16), a2);
    DriveLayout = *((_DWORD *)a2 + 12);
    if ( DriveLayout >= 0 )
    {
      *(_DWORD *)(v2 + 8) = 8;
      *(_DWORD *)(v2 + 24) = 475228;
      *((_QWORD *)a2 + 3) = v7 + 24;
      IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v6 + 16), a2);
      DriveLayout = *((_DWORD *)a2 + 12);
      *((_QWORD *)a2 + 3) = v7;
      if ( DriveLayout >= 0 )
      {
        v8 = 40LL;
        if ( (unsigned int)v4 < 0x28 )
          v8 = v4;
        *((_QWORD *)a2 + 7) = v8;
        if ( (*(_DWORD *)(v6 + 516) & 0x2000) == 0 && (unsigned int)v4 >= 0x38 )
        {
          *((_QWORD *)a2 + 7) = 56LL;
          KeWaitForSingleObject((PVOID)(v6 + 56), Executive, 0, 0, 0LL);
          DriveLayout = PmGetDriveLayoutEx((KSPIN_LOCK *)v6, 0LL);
          if ( DriveLayout >= 0 )
          {
            *(_DWORD *)(v7 + 32) = 24;
            v9 = *(_DWORD *)(v6 + 912);
            *(_DWORD *)(v7 + 36) = v9;
            if ( v9 )
            {
              if ( v9 == 1 )
                *(_OWORD *)(v7 + 40) = *(_OWORD *)(v6 + 920);
            }
            else
            {
              *(_DWORD *)(v7 + 40) = *(_DWORD *)(v6 + 920);
              *(_DWORD *)(v7 + 44) = *(_DWORD *)(v6 + 924);
            }
          }
          KeReleaseMutex((PRKMUTEX)(v6 + 56), 0);
          if ( (unsigned int)v4 >= 0x70 )
          {
            *((_QWORD *)a2 + 7) = 112LL;
            *(_QWORD *)(*(unsigned int *)(v7 + 32) + v7 + 32) = 56LL;
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return (unsigned int)DriveLayout;
}
