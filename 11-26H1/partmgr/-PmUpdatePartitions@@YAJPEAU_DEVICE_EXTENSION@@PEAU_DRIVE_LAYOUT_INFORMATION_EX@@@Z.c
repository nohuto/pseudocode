/*
 * XREFs of ?PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140008374
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140005D54 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     ?IsUnused@SC_PART_ENTRY@@QEAAEXZ @ 0x140004B38 (-IsUnused@SC_PART_ENTRY@@QEAAEXZ.c)
 *     ?IsContainer@SC_PART_ENTRY@@QEAAEXZ @ 0x140005D18 (-IsContainer@SC_PART_ENTRY@@QEAAEXZ.c)
 *     ?PmUpdatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@@Z @ 0x1400081E0 (-PmUpdatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORM.c)
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x140028254 (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_.c)
 */

__int64 __fastcall PmUpdatePartitions(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  LARGE_INTEGER **v2; // rsi
  LARGE_INTEGER **v3; // rbx
  KSPIN_LOCK *v4; // r15
  __int64 v7; // r10
  SC_PART_ENTRY *v8; // rbp
  SC_PART_ENTRY *v9; // rcx
  int v10; // r10d
  unsigned int v11; // r11d
  struct _DRIVE_LAYOUT_INFORMATION_EX *v12; // r8
  __int64 v13; // r9
  KIRQL v14; // al
  __int64 i; // r14
  __int64 v16; // rbp
  SC_PART_ENTRY *v17; // rcx
  struct _PARTITION_INFORMATION_EX *v18; // r9
  bool v19; // zf
  __int64 v20; // rax
  unsigned __int64 v21; // rax
  LARGE_INTEGER *j; // rcx
  DWORD PartitionNumber; // eax
  LARGE_INTEGER *k; // rbx
  LARGE_INTEGER v25; // rax
  KIRQL v26; // al
  LARGE_INTEGER **QuadPart; // rdx
  LARGE_INTEGER **v28; // rcx
  LARGE_INTEGER *m; // rbx
  KIRQL v30; // al
  LARGE_INTEGER *n; // r8
  LARGE_INTEGER *v32; // rcx
  LARGE_INTEGER v33; // rdx
  KIRQL v34; // al
  unsigned __int64 v36; // [rsp+60h] [rbp+8h] BYREF
  struct _PARTITION_EXTENSION *v37; // [rsp+68h] [rbp+10h] BYREF

  v2 = (LARGE_INTEGER **)((char *)a1 + 896);
  v37 = 0LL;
  v3 = (LARGE_INTEGER **)*((_QWORD *)a1 + 112);
  v4 = (KSPIN_LOCK *)((char *)a1 + 112);
  v36 = -2LL;
  while ( v3 != v2 )
  {
    if ( (*(_DWORD *)(v3 - 13) & 4) == 0 )
    {
      if ( a2->PartitionCount )
      {
        v7 = 0LL;
        while ( 1 )
        {
          v8 = (SC_PART_ENTRY *)&a2->PartitionEntry[v7];
          if ( !SC_PART_ENTRY::IsUnused(v8)
            && !SC_PART_ENTRY::IsContainer(v9)
            && !*(DWORD *)((char *)&a2->PartitionEntry[0].PartitionNumber + v13)
            && *(LARGE_INTEGER **)((char *)&a2->PartitionEntry[0].StartingOffset.QuadPart + v13) == v3[4]
            && *(LARGE_INTEGER **)((char *)&a2->PartitionEntry[0].PartitionLength.QuadPart + v13) == v3[5]
            && (*(PARTITION_STYLE *)((char *)&a2->PartitionEntry[0].PartitionStyle + v13) != PARTITION_STYLE_GPT
             || *((_DWORD *)v3 + 6) != 1
             || *(LARGE_INTEGER **)((char *)&a2->PartitionEntry[0].Gpt.PartitionId.Data1 + v13) == v3[9]
             && *(LARGE_INTEGER **)&a2->PartitionEntry[0].Gpt.PartitionId.Data4[v13] == v3[10]) )
          {
            break;
          }
          v7 = (unsigned int)(v10 + 1);
          if ( (unsigned int)v7 >= v11 )
            goto LABEL_15;
        }
        v21 = *((unsigned int *)v3 + 12);
        *(DWORD *)((char *)&a2->PartitionEntry[0].PartitionNumber + v13) = v21;
        if ( (unsigned int)v21 < 0x40 )
          _bittestandreset64((signed __int64 *)&v36, v21);
        PmUpdatePartition(
          a1,
          (struct _PARTITION_EXTENSION *)(v3 - 18),
          v12,
          v10,
          (struct _PARTITION_INFORMATION_EX *)v8);
      }
      else
      {
LABEL_15:
        v14 = KeAcquireSpinLockRaiseToDpc(v4);
        *((_DWORD *)v3 - 26) |= 4u;
        *((_DWORD *)v3 + 4) = -1;
        KeReleaseSpinLock(v4, v14);
      }
    }
    v3 = (LARGE_INTEGER **)*v3;
  }
  for ( i = 0LL; (unsigned int)i < a2->PartitionCount; i = (unsigned int)(i + 1) )
  {
    v16 = i;
    if ( !SC_PART_ENTRY::IsUnused((SC_PART_ENTRY *)&a2->PartitionEntry[i])
      && !SC_PART_ENTRY::IsContainer(v17)
      && !a2->PartitionEntry[v16].PartitionNumber )
    {
      v19 = !_BitScanForward64((unsigned __int64 *)&v20, v36);
      a2->PartitionEntry[v16].PartitionNumber = v20;
      if ( v19 )
      {
        a2->PartitionEntry[v16].PartitionNumber = 64;
LABEL_30:
        for ( j = *v2; j != (LARGE_INTEGER *)v2; j = (LARGE_INTEGER *)j->QuadPart )
        {
          if ( (j[-13].LowPart & 4) == 0 )
          {
            PartitionNumber = a2->PartitionEntry[v16].PartitionNumber;
            if ( j[6].LowPart == PartitionNumber )
            {
              a2->PartitionEntry[v16].PartitionNumber = PartitionNumber + 1;
              goto LABEL_30;
            }
          }
        }
      }
      else
      {
        _bittestandreset64((signed __int64 *)&v36, (unsigned int)v20);
      }
      if ( (int)PmCreatePartition(a1, a2, i, v18, &v37) >= 0 )
      {
        for ( k = *v2; k != (LARGE_INTEGER *)v2; k = (LARGE_INTEGER *)k->QuadPart )
        {
          if ( (k[-13].LowPart & 4) == 0 )
          {
            v25 = k[4];
            if ( a2->PartitionEntry[v16].StartingOffset.QuadPart < v25.QuadPart
              || a2->PartitionEntry[v16].StartingOffset.QuadPart == v25.QuadPart && (unsigned int)i < k[2].LowPart )
            {
              break;
            }
          }
        }
        v26 = KeAcquireSpinLockRaiseToDpc(v4);
        QuadPart = (LARGE_INTEGER **)k[1].QuadPart;
        if ( *QuadPart != k )
          __fastfail(3u);
        v28 = (LARGE_INTEGER **)((char *)v37 + 144);
        *((_QWORD *)v37 + 19) = QuadPart;
        *v28 = k;
        *QuadPart = (LARGE_INTEGER *)v28;
        k[1].QuadPart = (LONGLONG)v28;
        KeReleaseSpinLock(v4, v26);
      }
      else
      {
        a2->PartitionEntry[v16].PartitionNumber = 0;
      }
    }
  }
  for ( m = *v2; m != (LARGE_INTEGER *)v2; m = (LARGE_INTEGER *)m->QuadPart )
  {
    if ( (m[-13].LowPart & 4) == 0 )
    {
      v30 = KeAcquireSpinLockRaiseToDpc(v4);
      m[-13].LowPart &= ~0x40u;
      KeReleaseSpinLock(v4, v30);
      if ( m[5].QuadPart )
      {
        for ( n = *v2; n != (LARGE_INTEGER *)v2; n = (LARGE_INTEGER *)n->QuadPart )
        {
          if ( n != m && (n[-13].LowPart & 4) == 0 && n[2].LowPart <= m[2].LowPart )
          {
            v32 = n;
            v33 = n[4];
            if ( m[4].QuadPart > (unsigned __int64)v33.QuadPart )
              v33 = m[4];
            else
              v32 = m;
            if ( v32[5].QuadPart > (unsigned __int64)(v33.QuadPart - v32[4].QuadPart) )
              goto LABEL_62;
          }
        }
      }
      else
      {
LABEL_62:
        v34 = KeAcquireSpinLockRaiseToDpc(v4);
        m[-13].LowPart |= 0x40u;
        KeReleaseSpinLock(v4, v34);
      }
    }
  }
  return 0LL;
}
