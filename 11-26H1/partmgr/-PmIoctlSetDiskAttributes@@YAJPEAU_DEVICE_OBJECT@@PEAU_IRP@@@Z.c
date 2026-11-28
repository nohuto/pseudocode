/*
 * XREFs of ?PmIoctlSetDiskAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140028CF8
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140007E40 (-PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmSetDiskAttributes@@YAJPEAU_DEVICE_EXTENSION@@PEAU_SET_DISK_ATTRIBUTES@@W4_DISK_OFFLINE_REASON@@@Z @ 0x14000ABBC (-PmSetDiskAttributes@@YAJPEAU_DEVICE_EXTENSION@@PEAU_SET_DISK_ATTRIBUTES@@W4_DISK_OFFLINE_REASON.c)
 *     ?PmInvalidatePartitionTableCache@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x14000D7C8 (-PmInvalidatePartitionTableCache@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmUpdateIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1400232BC (-PmUpdateIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 */

__int64 __fastcall PmIoctlSetDiskAttributes(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  PVOID v2; // rsi
  int DriveLayout; // ebx
  __int64 v4; // rbp
  __int64 v5; // rdi
  _BYTE *v6; // rbx
  __int64 v7; // rcx
  bool v8; // r14
  __int64 v9; // r15
  __int64 v10; // r13
  __int64 v11; // r12
  __int64 v12; // r13
  int v13; // eax
  PVOID P; // [rsp+80h] [rbp+8h] BYREF
  __int64 v16; // [rsp+88h] [rbp+10h]
  __int64 v17; // [rsp+90h] [rbp+18h]
  PRKMUTEX Mutex; // [rsp+98h] [rbp+20h]

  P = 0LL;
  v2 = 0LL;
  if ( *(_DWORD *)(*((_QWORD *)a2 + 23) + 16LL) >= 0x28u )
  {
    v4 = *((_QWORD *)a2 + 3);
    if ( *(_DWORD *)v4 == 40 )
    {
      if ( *(_BYTE *)(v4 + 6) || *(_BYTE *)(v4 + 7) )
      {
        DriveLayout = -1073741811;
      }
      else
      {
        v5 = *((_QWORD *)a1 + 8);
        v6 = (_BYTE *)(v4 + 8);
        v7 = *(_QWORD *)(v4 + 16);
        if ( (v7 & 0xC0) != 0
          && (*v6 & 0xC0) != 0
          && (*(_BYTE *)(v5 + 604) || *(_DWORD *)(v5 + 592) || *(_DWORD *)(v5 + 596) || *(_DWORD *)(v5 + 600)) )
        {
          return (unsigned int)-1073741637;
        }
        v8 = 0;
        v9 = *((_QWORD *)PmControlObject + 8);
        if ( (v7 & 1) != 0 )
          v8 = (*v6 & 1) == 0;
        Mutex = (PRKMUTEX)(v5 + 56);
        KeWaitForSingleObject((PVOID)(v5 + 56), Executive, 0, 0, 0LL);
        v10 = *(_QWORD *)(v4 + 16);
        v17 = *(_QWORD *)(v5 + 528);
        v16 = *(_QWORD *)v6;
        DriveLayout = PmSetDiskAttributes(v5, v4, 1);
        if ( DriveLayout >= 0 )
        {
          v11 = v16 & v10;
          v12 = v17 & v10;
          while ( 1 )
          {
            if ( v11 != v12 )
              PmInvalidatePartitionTableCache((KSPIN_LOCK *)v5);
            if ( (*(_QWORD *)(v5 + 528) & 0x40) != 0 || *(_DWORD *)(v5 + 520) )
              break;
            DriveLayout = PmGetDriveLayoutEx((KSPIN_LOCK *)v5, (struct _DRIVE_LAYOUT_INFORMATION_EX **)&P);
            if ( DriveLayout < 0 )
              goto LABEL_30;
            if ( !v8 )
              goto LABEL_30;
            v13 = *(_DWORD *)(v5 + 520);
            if ( !v13 )
              goto LABEL_30;
            if ( (unsigned int)(v13 - 3) > 1 )
            {
              DriveLayout = -1073741808;
LABEL_30:
              v2 = P;
              break;
            }
            KeWaitForSingleObject((PVOID)(v9 + 104), Executive, 0, 0, 0LL);
            v2 = P;
            DriveLayout = PmUpdateIds((struct _DEVICE_EXTENSION *)v5, (struct _DRIVE_LAYOUT_INFORMATION_EX *)P);
            KeReleaseMutex((PRKMUTEX)(v9 + 104), 0);
            if ( DriveLayout < 0 )
              break;
            ExFreePoolWithTag(v2, 0);
            v2 = 0LL;
            P = 0LL;
            DriveLayout = PmSetDiskAttributes(v5, v4, 1);
            if ( DriveLayout < 0 )
              break;
            v8 = 0;
          }
        }
        KeReleaseMutex(Mutex, 0);
      }
      if ( v2 )
        ExFreePoolWithTag(v2, 0);
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    return (unsigned int)-1073741820;
  }
  return (unsigned int)DriveLayout;
}
