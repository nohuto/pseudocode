/*
 * XREFs of ?PartitionIoctlDsm@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400287D0
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140002930 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PartitionSendRequest@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400028D8 (-PartitionSendRequest@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmEnumerateOverlaps@@YAJPEAU_LIST_ENTRY@@_K1P6AJW4_PM_OVERLAP_TYPE@@PEAU_PM_PATCH@@11PEAX@Z4@Z @ 0x140002D50 (-PmEnumerateOverlaps@@YAJPEAU_LIST_ENTRY@@_K1P6AJW4_PM_OVERLAP_TYPE@@PEAU_PM_PATCH@@11PEAX@Z4@Z.c)
 *     ?PartitionLength@@YA_KPEAU_PARTITION_EXTENSION@@E@Z @ 0x140005258 (-PartitionLength@@YA_KPEAU_PARTITION_EXTENSION@@E@Z.c)
 *     Feature_222712123__private_IsEnabledDeviceUsageNoInline @ 0x14000B3FC (Feature_222712123__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x140011F00 (memmove.c)
 */

__int64 __fastcall PartitionIoctlDsm(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rax
  unsigned int v4; // r9d
  _DWORD *v7; // rsi
  unsigned int v8; // r13d
  int v9; // r10d
  unsigned int v10; // eax
  int v11; // ebx
  int v12; // edx
  unsigned int v13; // r8d
  unsigned int v14; // ecx
  unsigned int v15; // eax
  unsigned int v16; // ecx
  __int64 v18; // r12
  char *v19; // rax
  unsigned int v20; // ebp
  char **v21; // r14
  struct _LIST_ENTRY *v22; // rax
  int v23; // r14d
  unsigned int v24; // r14d
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v26; // edx
  unsigned __int64 v27; // rbp
  unsigned int v28; // ecx
  bool v29; // cf
  unsigned int v30; // eax
  unsigned int v31; // r13d
  _DWORD *Pool2; // rax
  _DWORD *v33; // r15
  unsigned int v34; // eax
  unsigned int v35; // eax
  char *v36; // rax
  char **v37; // rbx
  unsigned int i; // esi
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  __int128 v43; // [rsp+30h] [rbp-58h] BYREF
  __int128 v44; // [rsp+40h] [rbp-48h]
  char *v46; // [rsp+98h] [rbp+10h] BYREF
  __int64 v47; // [rsp+A0h] [rbp+18h]

  v2 = *((_QWORD *)a2 + 23);
  v43 = 0LL;
  v46 = 0LL;
  v44 = 0LL;
  v4 = *(_DWORD *)(v2 + 16);
  v47 = v2;
  if ( v4 < 0x1C )
  {
    *((_DWORD *)a2 + 12) = -1073741811;
    IofCompleteRequest(a2, 0);
    return 3221225485LL;
  }
  v7 = (_DWORD *)*((_QWORD *)a2 + 3);
  v8 = 0;
  v9 = v7[4];
  if ( !v9 )
    goto LABEL_9;
  v10 = v7[3];
  v8 = v9 + v10;
  if ( v9 + v10 < v10 )
  {
    v11 = -1073741675;
    *((_DWORD *)a2 + 12) = -1073741675;
    goto LABEL_19;
  }
  if ( v10 >= 0x1C && v4 >= v8 )
  {
LABEL_9:
    v12 = v7[6];
    v13 = 0;
    if ( v12 )
    {
      if ( (v7[2] & 1) != 0 )
        goto LABEL_17;
      v14 = v7[5];
      v13 = v12 + v14;
      if ( v12 + v14 < v14 )
      {
        v11 = -1073741675;
        goto LABEL_18;
      }
      if ( !v14 || (v12 & 0xF) != 0 || v14 < 0x1C || v4 < v13 || (((_BYTE)v7 + (_BYTE)v14) & 7) != 0 )
        goto LABEL_17;
    }
    if ( v9 && v12 )
    {
      v15 = v7[5];
      v16 = v7[3];
      if ( !(v16 >= v15 ? v13 <= v16 : v8 <= v15) )
      {
LABEL_17:
        v11 = -1073741811;
LABEL_18:
        *((_DWORD *)a2 + 12) = v11;
        goto LABEL_19;
      }
    }
    v18 = *((_QWORD *)a1 + 8);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v18 + 24) + 56LL), Executive, 0, 0, 0LL);
    if ( (v7[2] & 1) != 0 )
    {
      v19 = (char *)PartitionLength((struct _PARTITION_EXTENSION *)v18, 1);
      v11 = PmEnumerateOverlaps(
              (struct _LIST_ENTRY *)(v18 + 312),
              0LL,
              v19,
              (int (__high *)(enum _PM_OVERLAP_TYPE, struct _PM_PATCH *, unsigned __int64, unsigned __int64, void *))PartitionOverlapCount,
              &v43);
      if ( v11 < 0 )
      {
LABEL_39:
        KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v18 + 24) + 56LL), 0);
        *((_DWORD *)a2 + 12) = v11;
        IofCompleteRequest(a2, 0);
        return (unsigned int)v11;
      }
    }
    else
    {
      v20 = v7[6];
      v21 = (char **)((char *)v7 + (unsigned int)v7[5]);
      if ( v20 >= 0x10 )
      {
        v22 = (struct _LIST_ENTRY *)(v18 + 312);
        do
        {
          v11 = PmEnumerateOverlaps(
                  v22,
                  (unsigned __int64)*v21,
                  v21[1],
                  (int (__high *)(enum _PM_OVERLAP_TYPE, struct _PM_PATCH *, unsigned __int64, unsigned __int64, void *))PartitionOverlapCount,
                  &v43);
          if ( v11 < 0 )
            goto LABEL_39;
          v20 -= 16;
          v22 = (struct _LIST_ENTRY *)(v18 + 312);
          v21 += 2;
        }
        while ( v20 >= 0x10 );
      }
    }
    if ( !(_DWORD)v44 )
    {
      v11 = -1073741811;
      goto LABEL_39;
    }
    if ( v7[4] )
    {
      v23 = v8 + 7;
      if ( v8 + 7 < v8 )
      {
LABEL_38:
        v11 = -1073741675;
        goto LABEL_39;
      }
    }
    else
    {
      v23 = 35;
    }
    v24 = v23 & 0xFFFFFFF8;
    IsEnabledDeviceUsageNoInline = Feature_222712123__private_IsEnabledDeviceUsageNoInline();
    v26 = -1;
    if ( IsEnabledDeviceUsageNoInline )
    {
      v27 = 16LL * (unsigned int)v44;
      if ( v27 > 0xFFFFFFFF )
        goto LABEL_38;
      v29 = v24 + (unsigned int)v27 < v24;
      if ( v24 + (unsigned int)v27 >= v24 )
        v26 = v24 + v27;
    }
    else
    {
      LODWORD(v27) = 0;
      v28 = v24 + 16 * v44;
      v29 = v28 < v24;
      if ( v28 >= v24 )
        v26 = v24 + 16 * v44;
    }
    v11 = v29 ? 0xC0000095 : 0;
    if ( !v29 )
    {
      v30 = *(_DWORD *)(v47 + 8);
      if ( v26 >= v30 )
        v30 = v26;
      v31 = v30;
      Pool2 = (_DWORD *)ExAllocatePool2(74LL, v30, 1112108368LL);
      v33 = Pool2;
      if ( Pool2 )
      {
        *Pool2 = 28;
        Pool2[1] = v7[1];
        v34 = v7[2] & 0xFFFFFFFE;
        v33[5] = v24;
        v33[2] = v34;
        v33[3] = v7[3];
        v33[4] = v7[4];
        if ( !(unsigned int)Feature_222712123__private_IsEnabledDeviceUsageNoInline() )
          LODWORD(v27) = 16 * v44;
        v33[6] = v27;
        v35 = v7[4];
        if ( v35 )
          memmove((char *)v33 + (unsigned int)v33[3], (char *)v7 + (unsigned int)v7[3], v35);
        v46 = (char *)v33 + (unsigned int)v33[5];
        if ( (v7[2] & 1) != 0 )
        {
          v36 = (char *)PartitionLength((struct _PARTITION_EXTENSION *)v18, 1);
          PmEnumerateOverlaps(
            (struct _LIST_ENTRY *)(v18 + 312),
            0LL,
            v36,
            (int (__high *)(enum _PM_OVERLAP_TYPE, struct _PM_PATCH *, unsigned __int64, unsigned __int64, void *))PartitionOverlapDsm,
            &v46);
        }
        else
        {
          v37 = (char **)((char *)v7 + (unsigned int)v7[5]);
          for ( i = v7[6]; i >= 0x10; v37 += 2 )
          {
            PmEnumerateOverlaps(
              (struct _LIST_ENTRY *)(v18 + 312),
              (unsigned __int64)*v37,
              v37[1],
              (int (__high *)(enum _PM_OVERLAP_TYPE, struct _PM_PATCH *, unsigned __int64, unsigned __int64, void *))PartitionOverlapDsm,
              &v46);
            i -= 16;
          }
        }
        KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v18 + 24) + 56LL), 0);
        v39 = *((_QWORD *)a2 + 23);
        *(_OWORD *)(v39 - 72) = *(_OWORD *)v39;
        *(_OWORD *)(v39 - 56) = *(_OWORD *)(v39 + 16);
        *(_OWORD *)(v39 - 40) = *(_OWORD *)(v39 + 32);
        *(_QWORD *)(v39 - 24) = *(_QWORD *)(v39 + 48);
        *(_BYTE *)(v39 - 69) = 0;
        v40 = *((_QWORD *)a2 + 23);
        *(_BYTE *)(v40 - 70) |= 0x12u;
        *(_DWORD *)(v40 - 56) = v31;
        v41 = *((_QWORD *)a2 + 3);
        v42 = *((_QWORD *)a2 + 23);
        *((_QWORD *)a2 + 3) = v33;
        *(_QWORD *)(v42 - 16) = PartitionIoctlDsmCompletion;
        *(_QWORD *)(v42 - 8) = v41;
        *(_BYTE *)(v42 - 69) = -32;
        return (unsigned int)PartitionSendRequest((struct _PARTITION_EXTENSION **)a1, a2);
      }
      v11 = -1073741670;
    }
    goto LABEL_39;
  }
  v11 = -1073741811;
  *((_DWORD *)a2 + 12) = -1073741811;
LABEL_19:
  IofCompleteRequest(a2, 0);
  return (unsigned int)v11;
}
