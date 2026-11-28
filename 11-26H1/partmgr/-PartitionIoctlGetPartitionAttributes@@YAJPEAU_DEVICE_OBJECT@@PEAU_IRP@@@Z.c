/*
 * XREFs of ?PartitionIoctlGetPartitionAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140027718
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140002930 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140007E40 (-PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmGetPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEA_K@Z @ 0x14000A9E4 (-PmGetPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEA_K@.c)
 *     ?PmInvalidatePartitionTableCache@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x14000D7C8 (-PmInvalidatePartitionTableCache@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 */

__int64 __fastcall PartitionIoctlGetPartitionAttributes(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rdi
  int DriveLayout; // edi
  __int64 v5; // rbx
  __int64 v6; // r14
  struct _DRIVE_LAYOUT_INFORMATION_EX **p_P; // rdx
  int v8; // ecx
  PVOID P; // [rsp+60h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a2 + 23);
  P = 0LL;
  if ( *(_DWORD *)(v2 + 8) < 0x10u )
    return (unsigned int)-1073741789;
  v5 = *((_QWORD *)a1 + 8);
  v6 = *((_QWORD *)a2 + 3);
  *(_OWORD *)v6 = 0LL;
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(v5 + 24) + 56LL), Executive, 0, 0, 0LL);
  if ( (*(_BYTE *)(v2 + 2) & 2) != 0 && (*(_DWORD *)(*(_QWORD *)(v5 + 8) + 52LL) & 1) != 0 )
    PmInvalidatePartitionTableCache(*(KSPIN_LOCK **)(v5 + 24));
  p_P = (struct _DRIVE_LAYOUT_INFORMATION_EX **)&P;
  if ( *(_DWORD *)(v5 + 168) )
    p_P = 0LL;
  DriveLayout = PmGetDriveLayoutEx(*(KSPIN_LOCK **)(v5 + 24), p_P);
  if ( DriveLayout >= 0 )
  {
    if ( (*(_DWORD *)(v5 + 40) & 4) != 0 )
    {
      DriveLayout = -1073741810;
      goto LABEL_17;
    }
    v8 = *(_DWORD *)(v5 + 168);
    if ( v8 )
    {
      if ( v8 != 1 )
      {
        DriveLayout = -1073741808;
        goto LABEL_17;
      }
      *(_QWORD *)(v6 + 8) = *(_QWORD *)(v5 + 232);
    }
    else
    {
      DriveLayout = PmGetPartitionAttributesMbr(
                      *(struct _DEVICE_EXTENSION **)(v5 + 24),
                      (struct _DRIVE_LAYOUT_INFORMATION_EX *)P,
                      (unsigned __int64 *)(v6 + 8));
      if ( DriveLayout < 0 )
        goto LABEL_17;
    }
    *((_QWORD *)a2 + 7) = 16LL;
  }
LABEL_17:
  KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v5 + 24) + 56LL), 0);
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)DriveLayout;
}
