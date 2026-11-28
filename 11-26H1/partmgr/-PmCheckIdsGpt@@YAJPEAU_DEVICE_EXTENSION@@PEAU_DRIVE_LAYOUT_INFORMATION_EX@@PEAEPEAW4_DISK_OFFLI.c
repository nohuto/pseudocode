/*
 * XREFs of ?PmCheckIdsGpt@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_REASON@@@Z @ 0x140025968
 * Callers:
 *     ?PmCheckIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_REASON@@@Z @ 0x14000E388 (-PmCheckIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_.c)
 * Callees:
 *     ?PmIsRedundantPath@@YAJPEAU_DEVICE_EXTENSION@@0PEAE@Z @ 0x140022E84 (-PmIsRedundantPath@@YAJPEAU_DEVICE_EXTENSION@@0PEAE@Z.c)
 */

__int64 __fastcall PmCheckIdsGpt(
        struct _DEVICE_EXTENSION *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2,
        unsigned __int8 *a3,
        enum _DISK_OFFLINE_REASON *a4)
{
  PDEVICE_OBJECT v4; // rax
  __int64 v6; // r8
  __int64 v8; // rcx
  __int64 v10; // rdi
  DRIVE_LAYOUT_INFORMATION_MBR Mbr; // rax
  __int64 v13; // rax
  struct _DEVICE_EXTENSION **v14; // rax
  unsigned int IsRedundantPath; // edi
  _RTL_AVL_TABLE *v17; // r13
  __int64 i; // rsi
  DWORD PartitionCount; // r10d
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 j; // r8
  __int64 v23; // rcx
  struct _DEVICE_EXTENSION *inserted; // rax
  struct _DEVICE_EXTENSION **v25; // rcx
  struct _DEVICE_EXTENSION *v26; // r14
  __int64 k; // rsi
  __int64 Buffer; // [rsp+20h] [rbp-30h] BYREF
  __int128 v29; // [rsp+28h] [rbp-28h]
  GUID PartitionId; // [rsp+38h] [rbp-18h]
  unsigned __int8 v31; // [rsp+98h] [rbp+48h] BYREF
  BOOLEAN NewElement; // [rsp+A0h] [rbp+50h] BYREF

  v4 = PmControlObject;
  *a3 = 0;
  v6 = *(_QWORD *)&GUID_NULL.Data1;
  v8 = *(_QWORD *)GUID_NULL.Data4;
  v10 = *((_QWORD *)v4 + 8);
  Mbr = a2->Mbr;
  v31 = 0;
  NewElement = 0;
  Buffer = 0LL;
  *(_DWORD *)a4 = 4;
  v29 = 0LL;
  PartitionId = 0LL;
  v13 = *(_QWORD *)&Mbr - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v13 )
    v13 = *(_QWORD *)a2->Gpt.DiskId.Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v13 )
  {
    PartitionId = *(GUID *)&a2->Mbr.Signature;
    v14 = (struct _DEVICE_EXTENSION **)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v10 + 304), &Buffer);
    if ( v14 )
    {
      IsRedundantPath = PmIsRedundantPath(a1, v14[2], &v31);
      if ( (IsRedundantPath & 0x80000000) == 0 && v31 )
        *(_DWORD *)a4 = 2;
      return IsRedundantPath;
    }
    v8 = *(_QWORD *)GUID_NULL.Data4;
    v6 = *(_QWORD *)&GUID_NULL.Data1;
  }
  else
  {
    *a3 = 1;
  }
  v17 = (_RTL_AVL_TABLE *)(v10 + 304);
  IsRedundantPath = 0;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    PartitionCount = a2->PartitionCount;
    if ( (unsigned int)i >= PartitionCount )
      break;
    v20 = *(_QWORD *)&a2->PartitionEntry[i].Gpt.PartitionId.Data1 - v6;
    if ( !v20 )
      v20 = *(_QWORD *)a2->PartitionEntry[i].Gpt.PartitionId.Data4 - v8;
    if ( v20 )
    {
      v21 = *(_QWORD *)&a2->PartitionEntry[i].Gpt.PartitionId.Data1 - *(_QWORD *)&a2->Mbr;
      if ( !v21 )
        v21 = *(_QWORD *)a2->PartitionEntry[i].Gpt.PartitionId.Data4 - *(_QWORD *)a2->Gpt.DiskId.Data4;
      if ( !v21 )
        return IsRedundantPath;
      for ( j = (unsigned int)(i + 1); (unsigned int)j < PartitionCount; j = (unsigned int)(j + 1) )
      {
        v23 = *(_QWORD *)&a2->PartitionEntry[i].Gpt.PartitionId.Data1
            - *(_QWORD *)&a2->PartitionEntry[j].Gpt.PartitionId.Data1;
        if ( !v23 )
          v23 = *(_QWORD *)a2->PartitionEntry[i].Gpt.PartitionId.Data4
              - *(_QWORD *)a2->PartitionEntry[j].Gpt.PartitionId.Data4;
        if ( !v23 )
          return IsRedundantPath;
      }
      PartitionId = a2->PartitionEntry[i].Gpt.PartitionId;
      if ( RtlLookupElementGenericTableAvl(v17, &Buffer) )
        return IsRedundantPath;
      v8 = *(_QWORD *)GUID_NULL.Data4;
      v6 = *(_QWORD *)&GUID_NULL.Data1;
    }
    else
    {
      *a3 = 1;
    }
  }
  *(_DWORD *)a4 = 0;
  if ( !*a3 )
  {
    PartitionId = *(GUID *)&a2->Mbr.Signature;
    inserted = (struct _DEVICE_EXTENSION *)RtlInsertElementGenericTableAvl(v17, &Buffer, 0x28u, &NewElement);
    if ( inserted )
    {
      v25 = (struct _DEVICE_EXTENSION **)*((_QWORD *)a1 + 80);
      v26 = (struct _DEVICE_EXTENSION *)((char *)a1 + 632);
      if ( *v25 != (struct _DEVICE_EXTENSION *)((char *)a1 + 632) )
LABEL_38:
        __fastfail(3u);
      for ( k = 0LL; ; k = (unsigned int)(k + 1) )
      {
        *(_QWORD *)inserted = v26;
        *((_QWORD *)inserted + 1) = v25;
        *v25 = inserted;
        *((_QWORD *)a1 + 80) = inserted;
        *((_QWORD *)inserted + 2) = a1;
        if ( (unsigned int)k >= a2->PartitionCount )
          break;
        PartitionId = a2->PartitionEntry[k].Gpt.PartitionId;
        inserted = (struct _DEVICE_EXTENSION *)RtlInsertElementGenericTableAvl(v17, &Buffer, 0x28u, &NewElement);
        if ( !inserted )
          return (unsigned int)-1073741670;
        v25 = (struct _DEVICE_EXTENSION **)*((_QWORD *)a1 + 80);
        if ( *v25 != v26 )
          goto LABEL_38;
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return IsRedundantPath;
}
