/*
 * XREFs of ?PmUpdatePartitionsFixed@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0002C00
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00026F0 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     ?PmSetPartitionFlags@@YAXPEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0004824 (-PmSetPartitionFlags@@YAXPEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x1C0015948 (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_EXTENSION@@@Z.c)
 */

__int64 __fastcall PmUpdatePartitionsFixed(KSPIN_LOCK *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  int v2; // r12d
  DWORD v4; // edx
  KSPIN_LOCK *i; // r15
  __int64 v6; // rax
  __int64 v7; // r8
  KSPIN_LOCK *v8; // r14
  _QWORD *v9; // r13
  int v10; // ebp
  KIRQL v11; // si
  KSPIN_LOCK v12; // rax
  DWORD PartitionCount; // edi
  unsigned int v14; // r9d
  int v15; // r11d
  DWORD PartitionStyle; // r10d
  char *v17; // r8
  unsigned int v18; // ecx
  int v19; // edx
  DWORD v20; // edi
  int j; // ebp
  char *v22; // rsi
  unsigned int v23; // eax
  int v24; // ecx
  KIRQL v26; // al
  int v27; // r8d
  KIRQL v28; // r15
  _QWORD *v29; // rdx
  struct _PARTITION_EXTENSION *v30; // r14
  __int64 v31; // r8
  _QWORD *v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  _QWORD *v35; // rcx
  char *v36; // rax
  KIRQL v37; // dl
  __int64 v38; // rcx
  __int64 v39; // rdx
  bool v40; // r9
  __int64 v41; // rdx
  __int64 v42; // rax
  struct _PARTITION_EXTENSION *v44; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  v4 = 0;
  v44 = 0LL;
  for ( i = a1; v4 < a2->PartitionCount; a2->PartitionEntry[v7].PartitionStyle = a2->PartitionStyle )
  {
    v6 = v4++;
    v7 = v6;
    a2->PartitionEntry[v7].PartitionNumber = 0;
  }
  v8 = a1 + 12;
  v9 = a1 + 72;
  v10 = 32801;
  v11 = KeAcquireSpinLockRaiseToDpc(a1 + 12);
  v12 = i[72];
  if ( (KSPIN_LOCK *)v12 != i + 72 )
  {
    while ( 1 )
    {
      PartitionCount = a2->PartitionCount;
      v14 = 0;
      v15 = 0;
      if ( !PartitionCount )
        goto LABEL_53;
      PartitionStyle = a2->PartitionStyle;
      while ( 1 )
      {
        v17 = (char *)a2 + 144 * v14;
        if ( PartitionStyle )
        {
          if ( PartitionStyle == 1 )
          {
            v38 = *((_QWORD *)v17 + 10) - *(_QWORD *)&GUID_NULL.Data1;
            if ( !v38 )
              v38 = *((_QWORD *)v17 + 11) - *(_QWORD *)GUID_NULL.Data4;
            if ( !v38 )
              goto LABEL_25;
          }
        }
        else
        {
          v18 = (unsigned __int8)v17[80];
          if ( (unsigned __int8)v18 <= 0xFu && _bittest(&v10, v18) )
            goto LABEL_25;
        }
        ++v15;
        if ( !*((_DWORD *)v17 + 18)
          && *((_QWORD *)v17 + 7) == *(_QWORD *)(v12 + 32)
          && *((_QWORD *)v17 + 8) == *(_QWORD *)(v12 + 40) )
        {
          break;
        }
LABEL_25:
        if ( ++v14 >= PartitionCount )
          goto LABEL_53;
      }
      if ( PartitionStyle != 1 )
        goto LABEL_13;
      v39 = *((_QWORD *)v17 + 12) - *(_QWORD *)(v12 + 72);
      if ( !v39 )
        v39 = *((_QWORD *)v17 + 13) - *(_QWORD *)(v12 + 80);
      if ( !v39 )
      {
LABEL_13:
        *((_DWORD *)v17 + 18) = *(_DWORD *)(v12 + 48);
        *(_DWORD *)(v12 - 40) &= ~4u;
        *(_DWORD *)(v12 + 16) = v15;
        v19 = *((_DWORD *)v17 + 12);
        v40 = v19 != *(_DWORD *)(v12 + 24);
        if ( v19 )
        {
          if ( v19 == 1 )
          {
            if ( *((_QWORD *)v17 + 14) != *(_QWORD *)(v12 + 88) )
              v40 = 1;
            v41 = *((_QWORD *)v17 + 10) - *(_QWORD *)(v12 + 56);
            if ( !v41 )
              v41 = *((_QWORD *)v17 + 11) - *(_QWORD *)(v12 + 64);
            if ( v41 )
              goto LABEL_60;
          }
LABEL_15:
          if ( v40 )
            goto LABEL_60;
        }
        else
        {
          if ( v17[80] == *(_BYTE *)(v12 + 56) )
            goto LABEL_15;
LABEL_60:
          *(_DWORD *)(v12 - 40) |= 0x10u;
        }
        *(_OWORD *)(v12 + 24) = *((_OWORD *)v17 + 3);
        *(_OWORD *)(v12 + 40) = *((_OWORD *)v17 + 4);
        *(_OWORD *)(v12 + 56) = *((_OWORD *)v17 + 5);
        *(_OWORD *)(v12 + 72) = *((_OWORD *)v17 + 6);
        *(_OWORD *)(v12 + 88) = *((_OWORD *)v17 + 7);
        *(_OWORD *)(v12 + 104) = *((_OWORD *)v17 + 8);
        *(_OWORD *)(v12 + 120) = *((_OWORD *)v17 + 9);
        *(_OWORD *)(v12 + 136) = *((_OWORD *)v17 + 10);
        *(_OWORD *)(v12 + 152) = *((_OWORD *)v17 + 11);
        goto LABEL_17;
      }
LABEL_53:
      *(_DWORD *)(v12 - 40) |= 4u;
      *(_DWORD *)(v12 + 16) = 0;
LABEL_17:
      v12 = *(_QWORD *)v12;
      if ( (_QWORD *)v12 == v9 )
      {
        i = a1;
        break;
      }
    }
  }
  KeReleaseSpinLock(v8, v11);
  v20 = 0;
  for ( j = 0; v20 < a2->PartitionCount; ++v20 )
  {
    v22 = (char *)a2 + 144 * v20;
    if ( a2->PartitionStyle )
    {
      if ( a2->PartitionStyle != 1 )
        goto LABEL_27;
      v42 = *((_QWORD *)v22 + 10) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v42 )
        v42 = *((_QWORD *)v22 + 11) - *(_QWORD *)GUID_NULL.Data4;
      if ( v42 )
      {
LABEL_27:
        ++j;
        if ( !*((_DWORD *)v22 + 18) )
        {
          v2 = PmCreatePartition((struct _DEVICE_EXTENSION *)i, &v44);
          if ( v2 >= 0 )
          {
            v26 = KeAcquireSpinLockRaiseToDpc(v8);
            v27 = 1;
            v28 = v26;
            while ( 1 )
            {
              v29 = (_QWORD *)*v9;
              if ( (_QWORD *)*v9 == v9 )
                break;
              while ( (*(_DWORD *)(v29 - 5) & 4) != 0 || *((_DWORD *)v29 + 12) != v27 )
              {
                v29 = (_QWORD *)*v29;
                if ( v29 == v9 )
                  goto LABEL_34;
              }
              ++v27;
            }
LABEL_34:
            v30 = v44;
            *((_DWORD *)v22 + 18) = v27;
            *((_DWORD *)v30 + 26) = j;
            *((_OWORD *)v30 + 7) = *((_OWORD *)v22 + 3);
            *((_OWORD *)v30 + 8) = *((_OWORD *)v22 + 4);
            *((_OWORD *)v30 + 9) = *((_OWORD *)v22 + 5);
            *((_OWORD *)v30 + 10) = *((_OWORD *)v22 + 6);
            *((_OWORD *)v30 + 11) = *((_OWORD *)v22 + 7);
            *((_OWORD *)v30 + 12) = *((_OWORD *)v22 + 8);
            *((_OWORD *)v30 + 13) = *((_OWORD *)v22 + 9);
            *((_OWORD *)v30 + 14) = *((_OWORD *)v22 + 10);
            *((_OWORD *)v30 + 15) = *((_OWORD *)v22 + 11);
            PmSetPartitionFlags(v30, a2);
            v31 = *((_QWORD *)v22 + 8);
            if ( v31 )
            {
              v32 = (_QWORD *)*v9;
              if ( (_QWORD *)*v9 == v9 )
                goto LABEL_40;
              while ( 1 )
              {
                if ( (*(_DWORD *)(v32 - 5) & 4) == 0 )
                {
                  v33 = v32[4];
                  v34 = *((_QWORD *)v22 + 7);
                  if ( v33 > v34 )
                  {
                    if ( v31 > v33 - v34 )
                      goto LABEL_44;
                    goto LABEL_40;
                  }
                  if ( v34 - v33 < v32[5] )
                    goto LABEL_44;
                }
                v32 = (_QWORD *)*v32;
                if ( v32 == v9 )
                  goto LABEL_40;
              }
            }
            v32 = v9;
LABEL_44:
            *((_DWORD *)v30 + 12) |= 0x20u;
LABEL_40:
            v35 = (_QWORD *)v32[1];
            v36 = (char *)v30 + 88;
            *((_QWORD *)v30 + 11) = v32;
            *((_QWORD *)v30 + 12) = v35;
            if ( (_QWORD *)*v35 != v32 )
              __fastfail(3u);
            *v35 = v36;
            v32[1] = v36;
            v37 = v28;
            i = a1;
            v8 = a1 + 12;
            KeReleaseSpinLock(a1 + 12, v37);
          }
        }
      }
    }
    else
    {
      v23 = (unsigned __int8)v22[80];
      if ( (unsigned __int8)v23 > 0xFu )
        goto LABEL_27;
      v24 = 32801;
      if ( !_bittest(&v24, v23) )
        goto LABEL_27;
    }
  }
  return (unsigned int)v2;
}
