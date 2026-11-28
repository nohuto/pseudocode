/*
 * XREFs of ?PartitionIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400023F0
 * Callers:
 *     ?PartitionWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400023A0 (-PartitionWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PartitionOverlapCount@@YAJW4_PM_OVERLAP_TYPE@@PEAU_PM_PATCH@@_K2PEAX@Z @ 0x1400027E0 (-PartitionOverlapCount@@YAJW4_PM_OVERLAP_TYPE@@PEAU_PM_PATCH@@_K2PEAX@Z.c)
 *     ?PmEnumerateOverlaps@@YAJPEAU_LIST_ENTRY@@_K1P6AJW4_PM_OVERLAP_TYPE@@PEAU_PM_PATCH@@11PEAX@Z4@Z @ 0x140002D50 (-PmEnumerateOverlaps@@YAJPEAU_LIST_ENTRY@@_K1P6AJW4_PM_OVERLAP_TYPE@@PEAU_PM_PATCH@@11PEAX@Z4@Z.c)
 */

__int64 __fastcall PartitionIo(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // r15
  __int64 v3; // rdi
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v5; // rcx
  char *v6; // r13
  __int64 v7; // rax
  __int64 v8; // rax
  _QWORD *v9; // rax
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rbp
  _QWORD *v12; // rdi
  unsigned __int64 v13; // rax
  _QWORD *v14; // r12
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  int v19; // esi
  _QWORD *v20; // rdi
  __int64 v21; // rax
  struct _MDL *v22; // rcx
  unsigned __int64 v24; // rax
  _QWORD *v25; // rcx
  _QWORD *v26; // rdx
  __int64 v27; // rax
  int v28; // ebx
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-78h] BYREF
  __int128 v32; // [rsp+48h] [rbp-60h] BYREF
  __int128 v33; // [rsp+58h] [rbp-50h]
  unsigned __int64 v34; // [rsp+B0h] [rbp+8h]
  __int64 v35; // [rsp+B0h] [rbp+8h]
  __int64 v36; // [rsp+B8h] [rbp+10h]

  v2 = *((_QWORD *)a1 + 8);
  v3 = *((_QWORD *)a2 + 23);
  v32 = 0LL;
  v36 = v3;
  v33 = 0LL;
  v5 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v2 + 400);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !ExAcquireRundownProtectionCacheAware(v5) )
  {
    v19 = 0;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 448), &LockHandle);
    if ( !ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2 + 400)) )
    {
      *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) |= 1u;
      v25 = *(_QWORD **)(v2 + 440);
      if ( *v25 != v2 + 432 )
        goto LABEL_30;
      *((_QWORD *)a2 + 22) = v25;
      *((_QWORD *)a2 + 21) = v2 + 432;
      v19 = 259;
      *v25 = (char *)a2 + 168;
      *(_QWORD *)(v2 + 440) = (char *)a2 + 168;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v19 )
      return (unsigned int)v19;
  }
  v6 = (char *)a2 + 168;
  *((_QWORD *)a2 + 22) = (char *)a2 + 168;
  *((_QWORD *)a2 + 21) = (char *)a2 + 168;
  v7 = *((_QWORD *)a2 + 23);
  *(_OWORD *)(v7 - 72) = *(_OWORD *)v7;
  *(_OWORD *)(v7 - 56) = *(_OWORD *)(v7 + 16);
  *(_OWORD *)(v7 - 40) = *(_OWORD *)(v7 + 32);
  *(_QWORD *)(v7 - 24) = *(_QWORD *)(v7 + 48);
  *(_BYTE *)(v7 - 69) = 0;
  v8 = *((_QWORD *)a2 + 23);
  *(_QWORD *)(v8 - 16) = PartitionIoCompletion;
  *(_QWORD *)(v8 - 8) = 0LL;
  *(_BYTE *)(v8 - 69) = -32;
  if ( (*(_DWORD *)(v2 + 40) & 0x80u) != 0 )
  {
    v19 = -1073741810;
    goto LABEL_13;
  }
  *(_QWORD *)&v32 = v2;
  v9 = (_QWORD *)(v2 + 312);
  *((_QWORD *)&v32 + 1) = a2;
  v10 = *(unsigned int *)(v3 + 8);
  v11 = *(_QWORD *)(v3 + 24);
  v12 = *(_QWORD **)(v2 + 312);
  while ( 1 )
  {
    if ( v12 == v9 )
    {
LABEL_39:
      if ( v10 )
      {
        v19 = PartitionOverlapCount(3LL, 0LL, v10, v11, &v32);
        if ( v19 < 0 )
          break;
        v29 = v10;
        v10 = 0LL;
        v11 += v29;
      }
LABEL_18:
      v19 = PartitionOverlapCount(4LL, 0LL, v10, v11, &v32);
      if ( v19 < 0 )
        break;
      if ( (_DWORD)v33 == 1 )
      {
        *(_QWORD *)(*((_QWORD *)a2 + 23) - 48LL) = *((_QWORD *)&v33 + 1);
        return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), a2);
      }
      v19 = PmEnumerateOverlaps(
              (struct _LIST_ENTRY *)(v2 + 312),
              *(_QWORD *)(v36 + 24),
              *(unsigned int *)(v36 + 8),
              (int (__high *)(enum _PM_OVERLAP_TYPE, struct _PM_PATCH *, unsigned __int64, unsigned __int64, void *))&PartitionOverlapIo,
              &v32);
      if ( v19 < 0 )
        break;
      v30 = *((_QWORD *)a2 + 23);
      --*((_BYTE *)a2 + 67);
      *((_QWORD *)a2 + 7) = 0LL;
      *((_DWORD *)a2 + 12) = 0;
      *((_QWORD *)a2 + 23) = v30 - 72;
      *(_BYTE *)(v30 - 69) |= 1u;
      LODWORD(v30) = v33;
      *((_QWORD *)a2 + 15) = (int)v33;
      v28 = 0;
      if ( !(_DWORD)v30 )
        return 259;
      while ( 1 )
      {
        v26 = *(_QWORD **)v6;
        if ( *(char **)(*(_QWORD *)v6 + 8LL) != v6 )
          break;
        v27 = *v26;
        if ( *(_QWORD **)(*v26 + 8LL) != v26 )
          break;
        *(_QWORD *)v6 = v27;
        *(_QWORD *)(v27 + 8) = v6;
        v26[1] = v26;
        *v26 = v26;
        IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), (PIRP)(v26 - 21));
        if ( ++v28 >= (unsigned int)v33 )
          return 259;
      }
LABEL_30:
      __fastfail(3u);
    }
    v13 = v12[2];
    v14 = (_QWORD *)*v12;
    if ( v13 > v11 )
    {
      v24 = v13 - v11;
      if ( v24 >= v10 )
        goto LABEL_39;
      v35 = (unsigned int)v24;
      v19 = PartitionOverlapCount(1LL, 0LL, (unsigned int)v24, v11, &v32);
      if ( v19 < 0 )
        break;
      v10 -= v35;
      v11 += v35;
    }
    if ( !v10 )
      goto LABEL_18;
    v15 = v12[2];
    if ( v15 > v11 )
      goto LABEL_8;
    v16 = v11 - v15;
    v17 = v12[4];
    if ( v16 >= v17 )
      goto LABEL_8;
    v18 = v17 - v16;
    if ( v18 >= v10 )
      v18 = v10;
    v34 = v18;
    v19 = PartitionOverlapCount(2LL, v12, v18, v11, &v32);
    if ( v19 < 0 )
      break;
    v11 += v34;
    v10 -= v34;
    if ( !v10 )
      goto LABEL_18;
LABEL_8:
    v12 = v14;
    v9 = (_QWORD *)(v2 + 312);
  }
LABEL_13:
  while ( 1 )
  {
    v20 = *(_QWORD **)v6;
    if ( *(char **)v6 == v6 )
      break;
    if ( (char *)v20[1] != v6 )
      goto LABEL_30;
    v21 = *v20;
    if ( *(_QWORD **)(*v20 + 8LL) != v20 )
      goto LABEL_30;
    *(_QWORD *)v6 = v21;
    *(_QWORD *)(v21 + 8) = v6;
    v22 = (struct _MDL *)*(v20 - 20);
    if ( v22 )
      IoFreeMdl(v22);
    IoFreeIrp((PIRP)(v20 - 21));
  }
  --*((_BYTE *)a2 + 67);
  *((_QWORD *)a2 + 23) -= 72LL;
  *((_QWORD *)a2 + 7) = 0LL;
  *((_DWORD *)a2 + 12) = v19;
  IofCompleteRequest(a2, 0);
  return (unsigned int)v19;
}
