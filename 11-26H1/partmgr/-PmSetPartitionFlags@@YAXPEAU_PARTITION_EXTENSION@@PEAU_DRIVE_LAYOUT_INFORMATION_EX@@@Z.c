/*
 * XREFs of ?PmSetPartitionFlags@@YAXPEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14000DCD4
 * Callers:
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x140028254 (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_.c)
 * Callees:
 *     ?PmIsSystemCriticalFlagNeeded@@YAEPEAU_DEVICE_EXTENSION@@PEAK1@Z @ 0x14000D9AC (-PmIsSystemCriticalFlagNeeded@@YAEPEAU_DEVICE_EXTENSION@@PEAK1@Z.c)
 */

void __fastcall PmSetPartitionFlags(struct _PARTITION_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  __int64 v3; // rcx
  __int64 v5; // r8
  int v6; // ecx
  _DWORD *v7; // rcx
  unsigned int v8; // edx
  __int64 v9; // r8
  _DWORD *v10; // r10
  _DWORD *v11; // rdx
  unsigned int v12; // ecx
  __int64 v13; // r8
  unsigned int v14; // [rsp+30h] [rbp+8h] BYREF

  v14 = 0;
  v3 = *((_QWORD *)a1 + 3);
  if ( *(_BYTE *)(v3 + 604) )
  {
    v5 = *((_QWORD *)PmControlObject + 8);
    if ( *(_BYTE *)(v5 + 440) )
    {
      if ( PmIsSystemCriticalFlagNeeded((struct _DEVICE_EXTENSION *)v3, (unsigned int *)a1 + 48, &v14) )
        *(_DWORD *)(*((_QWORD *)a1 + 1) + 48LL) |= v14;
      return;
    }
    v6 = *((_DWORD *)a1 + 42);
    if ( !v6 )
    {
      v11 = *(_DWORD **)(v5 + 192);
      v12 = 0;
      if ( !*v11 )
        return;
      while ( 1 )
      {
        v13 = 7LL * v12;
        if ( !v11[v13 + 1] && v11[v13 + 3] == a2->Mbr.Signature )
        {
          v10 = &v11[v13 + 1];
          if ( v11[v13 + 2] == *((_DWORD *)a1 + 48) )
            break;
        }
        if ( ++v12 >= *v11 )
          return;
      }
      goto LABEL_21;
    }
    if ( v6 == 1 )
    {
      v7 = *(_DWORD **)(v5 + 192);
      if ( *v7 )
      {
        v8 = 0;
        while ( 1 )
        {
          v9 = 7LL * v8;
          if ( v7[v9 + 1] == 1
            && *(_QWORD *)&v7[v9 + 3] == *(_QWORD *)&a2->Mbr
            && *(_QWORD *)&v7[v9 + 5] == *(_QWORD *)a2->Gpt.DiskId.Data4 )
          {
            v10 = &v7[v9 + 1];
            if ( v7[v9 + 2] == *((_DWORD *)a1 + 48) )
              break;
          }
          if ( ++v8 >= *v7 )
            return;
        }
LABEL_21:
        *(_DWORD *)(*((_QWORD *)a1 + 1) + 48LL) |= v10[6] & 0xFFFFFFBF;
      }
    }
  }
}
