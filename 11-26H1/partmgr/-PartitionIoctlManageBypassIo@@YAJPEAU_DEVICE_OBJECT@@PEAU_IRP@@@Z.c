/*
 * XREFs of ?PartitionIoctlManageBypassIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001D7D0
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140002930 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140007E40 (-PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 *     memset @ 0x140012200 (memset.c)
 *     ?PartitionForwardIrpSynchronously@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001D08C (-PartitionForwardIrpSynchronously@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 */

__int64 __fastcall PartitionIoctlManageBypassIo(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v3; // r12
  int DriveLayout; // ebx
  __int64 v6; // r14
  __int64 v7; // rbp
  int v8; // eax
  char v9; // di
  __int64 v10; // rax
  wchar_t *v11; // rdi
  int v12; // ebx
  __int64 v13; // rax
  __int64 v14; // rcx
  wchar_t Src[16]; // [rsp+30h] [rbp-B8h] BYREF
  wchar_t v17[40]; // [rsp+50h] [rbp-98h] BYREF

  v3 = *((_QWORD *)a2 + 23);
  wcscpy(Src, L"partmgr.sys");
  wcscpy(v17, L"Stitched partition not supported");
  if ( *(_DWORD *)(v3 + 16) >= 0x18u )
  {
    v6 = *((_QWORD *)a2 + 3);
    v7 = *((_QWORD *)a1 + 8);
    v8 = *(_DWORD *)(v6 + 8);
    if ( v8 == 1 || (v9 = 0, v8 == 3) )
    {
      if ( *(_DWORD *)(v3 + 8) < 0x160u )
      {
        DriveLayout = -1073741789;
        goto LABEL_19;
      }
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(v7 + 24) + 56LL), Executive, 0, 0, 0LL);
      DriveLayout = PmGetDriveLayoutEx(*(KSPIN_LOCK **)(v7 + 24), 0LL);
      if ( DriveLayout < 0 )
      {
LABEL_18:
        KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v7 + 24) + 56LL), 0);
        goto LABEL_19;
      }
      v9 = 1;
      if ( *(_DWORD *)(v7 + 168) == 1 )
      {
        v10 = *(_QWORD *)(v7 + 200) - *(_QWORD *)&PARTITION_PATCH_GUID.Data1;
        if ( !v10 )
          v10 = *(_QWORD *)(v7 + 208) - *(_QWORD *)PARTITION_PATCH_GUID.Data4;
        if ( !v10 )
        {
          v11 = (wchar_t *)*((_QWORD *)a2 + 3);
          v12 = *(_DWORD *)(v6 + 8);
          memset(v11, 0, *(unsigned int *)(v3 + 8));
          *((_DWORD *)v11 + 2) = v12;
          v13 = -1LL;
          *(_DWORD *)v11 = 352;
          v14 = -1LL;
          *((_DWORD *)v11 + 1) = 352;
          *((_DWORD *)v11 + 6) = -1073740602;
          do
            ++v14;
          while ( Src[v14] );
          v11[14] = v14;
          do
            ++v13;
          while ( v17[v13] );
          v11[47] = v13;
          wcscpy_s(v11 + 15, 0x40uLL, Src);
          wcscpy_s(v11 + 48, 0x100uLL, v17);
          DriveLayout = 0;
          *((_QWORD *)a2 + 7) = 352LL;
          goto LABEL_18;
        }
      }
    }
    DriveLayout = PartitionForwardIrpSynchronously((struct _PARTITION_EXTENSION **)a1, a2);
    if ( !v9 )
      goto LABEL_19;
    goto LABEL_18;
  }
  DriveLayout = -1073741820;
LABEL_19:
  *((_DWORD *)a2 + 12) = DriveLayout;
  IofCompleteRequest(a2, 0);
  return (unsigned int)DriveLayout;
}
