/*
 * XREFs of ?PmGrowPartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_GROW_PARTITION@@_J@Z @ 0x14000D3F0
 * Callers:
 *     ?PmIoctlGrowPartition@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001F08C (-PmIoctlGrowPartition@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PartitionOffset@@YA_KPEAU_PARTITION_EXTENSION@@E@Z @ 0x140005CEC (-PartitionOffset@@YA_KPEAU_PARTITION_EXTENSION@@E@Z.c)
 *     ?PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140007E40 (-PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmQueueNotificationWorkItem@@YAJPEAU_DEVICE_EXTENSION@@PEBD@Z @ 0x14000A064 (-PmQueueNotificationWorkItem@@YAJPEAU_DEVICE_EXTENSION@@PEBD@Z.c)
 *     ?PmInvalidatePartitionTableCache@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x14000D7C8 (-PmInvalidatePartitionTableCache@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmWritePartitionTable@@YAJPEAU_DEVICE_OBJECT@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14001DE6C (-PmWritePartitionTable@@YAJPEAU_DEVICE_OBJECT@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 */

__int64 __fastcall PmGrowPartition(
        struct _DEVICE_EXTENSION *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2,
        struct _DISK_GROW_PARTITION *a3,
        LONGLONG a4)
{
  DWORD PartitionCount; // edx
  DWORD PartitionNumber; // r8d
  __int64 v9; // rbp
  __int64 v10; // r15
  int v11; // ebx
  LONGLONG v13; // rdi
  KSPIN_LOCK *v14; // r12
  KIRQL v15; // r11
  __int64 *i; // rsi
  unsigned __int64 v17; // rax
  _QWORD *v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  LARGE_INTEGER v21; // rdi
  LARGE_INTEGER v22; // rax
  __int64 v23; // rcx
  _QWORD *j; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  LARGE_INTEGER v27; // rax
  unsigned int v28; // r8d
  __int64 k; // rbp
  BYTE PartitionType; // cl
  __int64 v31; // rcx
  LARGE_INTEGER StartingOffset; // rax
  LARGE_INTEGER v33; // rax
  LONGLONG v34; // r10
  __int64 m; // r8
  __int64 v36; // rdx
  BYTE v37; // al
  LARGE_INTEGER v38; // r9
  KIRQL v39; // al
  KIRQL v40; // bl
  __int64 v41; // r8
  LARGE_INTEGER BytesToGrow; // [rsp+78h] [rbp+10h]

  PartitionCount = a2->PartitionCount;
  if ( PartitionCount )
  {
    PartitionNumber = a3->PartitionNumber;
    v9 = 0LL;
    while ( 1 )
    {
      v10 = v9;
      if ( a2->PartitionEntry[v9].PartitionNumber == PartitionNumber )
        break;
      v9 = (unsigned int)(v9 + 1);
      if ( (unsigned int)v9 >= PartitionCount )
        return (unsigned int)-1073741810;
    }
    BytesToGrow = a3->BytesToGrow;
    if ( a2->PartitionStyle == 1 )
    {
      v13 = a2->Gpt.StartingUsableOffset.QuadPart + a2->Gpt.UsableLength.QuadPart;
      if ( a4 < v13 )
        v13 = a4;
    }
    else
    {
      v13 = a4;
    }
    v14 = (KSPIN_LOCK *)((char *)a1 + 112);
    v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
    for ( i = (__int64 *)*((_QWORD *)a1 + 112); ; i = (__int64 *)*i )
    {
      if ( i == (__int64 *)((char *)a1 + 896) )
      {
        v11 = -1073741810;
LABEL_18:
        KeReleaseSpinLock(v14, v15);
        return (unsigned int)v11;
      }
      if ( (*(_DWORD *)(i - 13) & 4) == 0 && *((_DWORD *)i + 12) == a3->PartitionNumber )
        break;
    }
    v17 = PartitionOffset((struct _PARTITION_EXTENSION *)(i - 18), 1);
    if ( v17 != v19 )
    {
      v11 = -1073741637;
      goto LABEL_18;
    }
    v20 = i[5];
    v21.QuadPart = v13 - v19;
    if ( BytesToGrow.QuadPart != 0x7FFFFFFFFFFFFFFFLL && a3->BytesToGrow.QuadPart > v21.QuadPart - v20
      || (v22 = a3->BytesToGrow, v23 = v22.QuadPart + v20, v22.QuadPart < 0) && v23 <= 0 )
    {
LABEL_23:
      v11 = -1073741811;
      goto LABEL_18;
    }
    if ( BytesToGrow.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
      v21.QuadPart = v23;
    for ( j = (_QWORD *)*v18; j != v18; j = (_QWORD *)*j )
    {
      if ( (*(_DWORD *)(j - 13) & 4) == 0 )
      {
        v25 = j[4];
        v26 = i[4];
        if ( v25 > v26 )
        {
          v27.QuadPart = v25 - v26;
          if ( BytesToGrow.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v21.QuadPart >= v27.QuadPart )
              v21 = v27;
          }
          else if ( v21.QuadPart > v27.QuadPart )
          {
            goto LABEL_23;
          }
          break;
        }
      }
    }
    v28 = v9;
    if ( !a2->PartitionStyle )
    {
      for ( k = (unsigned int)v9 & 0xFFFFFFFC; (unsigned int)k < a2->PartitionCount; k = (unsigned int)(k + 1) )
      {
        PartitionType = a2->PartitionEntry[k].Mbr.PartitionType;
        if ( PartitionType == 5 || PartitionType == 15 )
        {
          v31 = i[4];
          StartingOffset = a2->PartitionEntry[k].StartingOffset;
          if ( StartingOffset.QuadPart > v31 )
          {
            v33.QuadPart = StartingOffset.QuadPart - v31;
            if ( BytesToGrow.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v21.QuadPart < v33.QuadPart )
                v33 = v21;
              v21 = v33;
            }
            else if ( v21.QuadPart > v33.QuadPart )
            {
              goto LABEL_23;
            }
          }
        }
      }
    }
    a2->PartitionEntry[v10].PartitionLength = v21;
    a2->PartitionEntry[v10].RewritePartition = 1;
    if ( !a2->PartitionStyle && v28 > 3 )
    {
      v34 = v21.QuadPart + i[4] - 1;
      for ( m = (v28 & 0xFFFFFFFC) - 1; (int)m >= 0; m = (unsigned int)(m - 1) )
      {
        v36 = m;
        v37 = a2->PartitionEntry[m].Mbr.PartitionType;
        if ( v37 == 5 || v37 == 15 )
        {
          v38 = a2->PartitionEntry[v36].StartingOffset;
          if ( a2->PartitionEntry[v36].PartitionLength.QuadPart + v38.QuadPart - 1 > v34 )
            break;
          a2->PartitionEntry[v36].RewritePartition = 1;
          a2->PartitionEntry[v36].PartitionLength.QuadPart = v34 - v38.QuadPart + 1;
        }
      }
    }
    KeReleaseSpinLock(v14, v15);
    v11 = PmWritePartitionTable(*((struct _DEVICE_OBJECT **)a1 + 1), a2);
    if ( v11 >= 0 )
    {
      PmInvalidatePartitionTableCache(a1);
      v39 = KeAcquireSpinLockRaiseToDpc(v14);
      i[5] = v21.QuadPart;
      v40 = v39;
      *((_DWORD *)i - 26) |= 0x10u;
      PmQueueNotificationWorkItem(a1, "PmGrowPartition", v41);
      KeReleaseSpinLock(v14, v40);
      return (unsigned int)PmGetDriveLayoutEx((KSPIN_LOCK *)a1, 0LL);
    }
  }
  else
  {
    return (unsigned int)-1073741810;
  }
  return (unsigned int)v11;
}
