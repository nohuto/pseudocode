/*
 * XREFs of ?PmIoctlSetDriveLayout@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14002078C
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmSetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140022844 (-PmSetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 */

__int64 __fastcall PmIoctlSetDriveLayout(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v4; // r13
  unsigned int v5; // r8d
  signed int v6; // edi
  unsigned int *v7; // r15
  unsigned int v8; // ecx
  unsigned __int64 v9; // rsi
  unsigned int v10; // esi
  unsigned __int64 v11; // rax
  unsigned int v12; // eax
  __int64 v13; // rdi
  struct _DRIVE_LAYOUT_INFORMATION_EX *Pool2; // rax
  struct _DRIVE_LAYOUT_INFORMATION_EX *v15; // r14
  unsigned int v16; // r8d
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // rdx
  signed int v20; // eax
  struct _KMUTANT *v21; // rcx
  unsigned int PartitionCount; // r8d
  __int64 i; // rdx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax

  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_DWORD *)(v4 + 16);
  if ( v5 < 8 )
    return (unsigned int)-1073741820;
  v7 = (unsigned int *)*((_QWORD *)a2 + 3);
  v8 = -1;
  v9 = 32LL * *v7;
  if ( v9 > 0xFFFFFFFF )
    return (unsigned int)-1073741675;
  v10 = v9 | 8;
  if ( v5 < v10 )
    return (unsigned int)-1073741820;
  v11 = 144LL * *v7;
  if ( v11 > 0xFFFFFFFF )
    return (unsigned int)-1073741675;
  v12 = v11 + 48;
  if ( v12 >= 0x30 )
    v8 = v12;
  v6 = v12 < 0x30 ? 0xC0000095 : 0;
  if ( v12 >= 0x30 )
  {
    v13 = *((_QWORD *)a1 + 8);
    Pool2 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)ExAllocatePool2(66LL, v8, 1414557008LL);
    v15 = Pool2;
    if ( Pool2 )
    {
      v16 = *v7;
      v17 = 0LL;
      Pool2->PartitionCount = *v7;
      Pool2->PartitionStyle = 0;
      for ( Pool2->Mbr.Signature = v7[1];
            (unsigned int)v17 < v16;
            Pool2->PartitionEntry[v18].PartitionStyle = PARTITION_STYLE_MBR )
      {
        v18 = v17;
        v19 = 8LL * (unsigned int)v17;
        v17 = (unsigned int)(v17 + 1);
        Pool2->PartitionEntry[v18].StartingOffset.QuadPart = *(_QWORD *)&v7[v19 + 2];
        Pool2->PartitionEntry[v18].PartitionLength.QuadPart = *(_QWORD *)&v7[v19 + 4];
        Pool2->PartitionEntry[v18].PartitionNumber = v7[v19 + 7];
        Pool2->PartitionEntry[v18].RewritePartition = HIBYTE(v7[v19 + 8]);
        Pool2->PartitionEntry[v18].Mbr.PartitionType = v7[v19 + 8];
        Pool2->PartitionEntry[v18].Mbr.BootIndicator = BYTE1(v7[v19 + 8]);
        Pool2->PartitionEntry[v18].Mbr.RecognizedPartition = BYTE2(v7[v19 + 8]);
        Pool2->PartitionEntry[v18].Mbr.HiddenSectors = v7[v19 + 6];
      }
      KeWaitForSingleObject((PVOID)(v13 + 56), Executive, 0, 0, 0LL);
      v20 = PmSetDriveLayoutEx((struct _DEVICE_EXTENSION *)v13, v15);
      v21 = (struct _KMUTANT *)(v13 + 56);
      v6 = v20;
      KeReleaseMutex(v21, 0);
      if ( v6 >= 0 )
      {
        PartitionCount = v15->PartitionCount;
        for ( i = 0LL; (unsigned int)i < PartitionCount; v7[v25 + 7] = v15->PartitionEntry[v24].PartitionNumber )
        {
          v24 = i;
          v25 = 8LL * (unsigned int)i;
          i = (unsigned int)(i + 1);
        }
        v26 = *(unsigned int *)(v4 + 8);
        if ( (unsigned int)v26 >= v10 )
          v26 = v10;
        *((_QWORD *)a2 + 7) = v26;
      }
      ExFreePoolWithTag(v15, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v6;
}
