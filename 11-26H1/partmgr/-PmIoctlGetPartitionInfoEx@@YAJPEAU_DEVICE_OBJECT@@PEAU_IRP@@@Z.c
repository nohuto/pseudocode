/*
 * XREFs of ?PmIoctlGetPartitionInfoEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001EC40
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140007E40 (-PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     memset @ 0x140012200 (memset.c)
 */

__int64 __fastcall PmIoctlGetPartitionInfoEx(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  _DWORD *v2; // rax
  int DriveLayout; // esi
  __int64 v5; // rbp
  GUID *v6; // rbx
  unsigned int v7; // edx
  GUID v8; // xmm0
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v2 = (_DWORD *)*((_QWORD *)a2 + 23);
  v10 = 0LL;
  if ( v2[2] >= 0x90u )
  {
    v5 = *((_QWORD *)a1 + 8);
    v6 = (GUID *)*((_QWORD *)a2 + 3);
    v2[2] = 8;
    v2[4] = 0;
    v2[6] = 475228;
    *((_QWORD *)a2 + 3) = &v10;
    IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v5 + 16), a2);
    DriveLayout = *((_DWORD *)a2 + 12);
    *((_QWORD *)a2 + 3) = v6;
    if ( DriveLayout >= 0 )
    {
      memset(v6, 0, 0x90uLL);
      KeWaitForSingleObject((PVOID)(v5 + 56), Executive, 0, 0, 0LL);
      DriveLayout = PmGetDriveLayoutEx((KSPIN_LOCK *)v5, 0LL);
      if ( DriveLayout >= 0 )
      {
        v7 = *(_DWORD *)(v5 + 912);
        v6->Data1 = v7;
        *(_QWORD *)v6->Data4 = 0LL;
        *(_QWORD *)&v6[1].Data1 = v10;
        *(_DWORD *)v6[1].Data4 = 0;
        v6[1].Data4[4] = 0;
        if ( v7 )
        {
          if ( v7 == 1 )
          {
            v6[2] = PARTITION_ENTRY_UNUSED_GUID;
            v8 = *(GUID *)(v5 + 920);
            *(_QWORD *)&v6[4].Data1 = 0LL;
            v6[3] = v8;
            *(_WORD *)v6[4].Data4 = 0;
          }
        }
        else
        {
          LOWORD(v6[2].Data1) = 0;
          BYTE2(v6[2].Data1) = 0;
          *(_DWORD *)&v6[2].Data2 = 0;
        }
        *((_QWORD *)a2 + 7) = 144LL;
      }
      KeReleaseMutex((PRKMUTEX)(v5 + 56), 0);
    }
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return (unsigned int)DriveLayout;
}
