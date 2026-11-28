/*
 * XREFs of ?PartitionIoctlSetPartitionAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E160
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140002930 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140007E40 (-PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmSetPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K@Z @ 0x14000AE40 (-PmSetPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K@Z.c)
 *     memset @ 0x140012200 (memset.c)
 *     ?PmSetPartitionInformationEx@@YAJPEAU_PARTITION_EXTENSION@@PEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x1400228F0 (-PmSetPartitionInformationEx@@YAJPEAU_PARTITION_EXTENSION@@PEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 */

__int64 __fastcall PartitionIoctlSetPartitionAttributes(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  PVOID v2; // r14
  unsigned int v5; // ebx
  __int64 v6; // rsi
  __int64 v7; // rdi
  struct _DRIVE_LAYOUT_INFORMATION_EX **p_P; // rdx
  int DriveLayout; // eax
  unsigned int v10; // r9d
  int v11; // ecx
  __int128 v12; // xmm0
  DWORD64 v13; // rax
  GUID v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  int v20; // eax
  _SET_PARTITION_INFORMATION_EX v22; // [rsp+30h] [rbp-39h] BYREF
  PVOID P; // [rsp+D0h] [rbp+67h] BYREF

  v2 = 0LL;
  P = 0LL;
  memset(&v22, 0, sizeof(v22));
  if ( *(_DWORD *)(*((_QWORD *)a2 + 23) + 16LL) < 0x18u )
    return (unsigned int)-1073741820;
  v6 = *((_QWORD *)a2 + 3);
  if ( *(_DWORD *)v6 != 24 )
    return (unsigned int)-1073741811;
  if ( !*(_BYTE *)(v6 + 5) && !*(_BYTE *)(v6 + 6) && !*(_BYTE *)(v6 + 7) )
  {
    v7 = *((_QWORD *)a1 + 8);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v7 + 24) + 56LL), Executive, 0, 0, 0LL);
    p_P = (struct _DRIVE_LAYOUT_INFORMATION_EX **)&P;
    if ( *(_DWORD *)(v7 + 168) )
      p_P = 0LL;
    DriveLayout = PmGetDriveLayoutEx(*(KSPIN_LOCK **)(v7 + 24), p_P);
    v2 = P;
    v5 = DriveLayout;
    if ( DriveLayout < 0 )
      goto LABEL_19;
    if ( (*(_DWORD *)(v7 + 40) & 4) != 0 )
    {
      v5 = -1073741810;
LABEL_19:
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v7 + 24) + 56LL), 0);
      goto LABEL_21;
    }
    v11 = *(_DWORD *)(v7 + 168);
    if ( v11 )
    {
      if ( v11 != 1 )
      {
        v5 = -1073741808;
        goto LABEL_19;
      }
      v12 = *(_OWORD *)(v7 + 200);
      v13 = *(_QWORD *)(v6 + 8);
      v14 = *(GUID *)(v7 + 216);
      v22.PartitionStyle = PARTITION_STYLE_GPT;
      *(_OWORD *)&v22.Mbr.PartitionType = v12;
      v15 = *(_OWORD *)(v7 + 232);
      v22.Gpt.PartitionId = v14;
      v16 = *(_OWORD *)(v7 + 248);
      *(_QWORD *)v22.Gpt.Name = *((_QWORD *)&v15 + 1);
      v22.Gpt.Attributes = v13;
      v17 = *(_OWORD *)(v7 + 264);
      *(_OWORD *)&v22.Gpt.Name[4] = v16;
      v18 = *(_OWORD *)(v7 + 280);
      *(_OWORD *)&v22.Gpt.Name[12] = v17;
      v19 = *(_OWORD *)(v7 + 296);
      *(_OWORD *)&v22.Gpt.Name[20] = v18;
      *(_OWORD *)&v22.Gpt.Name[28] = v19;
      v20 = PmSetPartitionInformationEx((struct _PARTITION_EXTENSION *)v7, &v22);
    }
    else
    {
      v20 = PmSetPartitionAttributesMbr(
              *(struct _DEVICE_EXTENSION **)(v7 + 24),
              (struct _DRIVE_LAYOUT_INFORMATION_EX *)P,
              *(_QWORD *)(v6 + 8),
              v10);
    }
    v5 = v20;
    goto LABEL_19;
  }
  v5 = -1073741811;
LABEL_21:
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  return v5;
}
