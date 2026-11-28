/*
 * XREFs of PartitionIo @ 0x1C0001030
 * Callers:
 *     PartitionWrite @ 0x1C0001000 (PartitionWrite.c)
 * Callees:
 *     PartitionOverlapCount @ 0x1C0001910 (PartitionOverlapCount.c)
 *     PcEnumerateOverlaps @ 0x1C0001EC0 (PcEnumerateOverlaps.c)
 */

__int64 __fastcall PartitionIo(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  __int64 v3; // rbp
  int v5; // ebx
  _QWORD *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rax
  _QWORD *v9; // r12
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rbp
  _QWORD *v12; // r15
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rdi
  __int64 v18; // rax
  _QWORD *v19; // rdx
  unsigned __int64 v20; // rax
  __int64 v21; // rdi
  int v22; // r15d
  unsigned int v23; // edi
  __int64 v24; // rax
  int v25; // ecx
  __int64 *v26; // rdx
  __int64 v27; // rax
  _IRP *v28; // rdx
  __int64 **v29; // rsi
  __int64 *v30; // rax
  __int64 v31; // rcx
  _IRP *v32; // rdi
  struct _MDL *v33; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-78h] BYREF
  __int64 v35; // [rsp+48h] [rbp-60h] BYREF
  __int64 v36; // [rsp+50h] [rbp-58h]
  __int64 v37; // [rsp+58h] [rbp-50h]
  __int64 v38; // [rsp+60h] [rbp-48h]
  __int64 v39; // [rsp+B0h] [rbp+8h]
  __int64 **v40; // [rsp+B8h] [rbp+10h]

  v2 = *(_QWORD *)(a1 + 64);
  v3 = *(_QWORD *)(a2 + 184);
  v35 = 0LL;
  v36 = 0LL;
  v5 = 0;
  v37 = 0LL;
  v38 = 0LL;
  v39 = v3;
  if ( !ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2 + 344)) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 392), &LockHandle);
    if ( !ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2 + 344)) )
    {
      *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
      v18 = a2 + 168;
      v19 = *(_QWORD **)(v2 + 384);
      *(_QWORD *)(a2 + 168) = v2 + 376;
      *(_QWORD *)(a2 + 176) = v19;
      if ( *v19 != v2 + 376 )
        __fastfail(3u);
      *v19 = v18;
      v5 = 259;
      *(_QWORD *)(v2 + 384) = v18;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( v5 )
    return (unsigned int)v5;
  *(_QWORD *)(a2 + 176) = a2 + 168;
  v6 = (_QWORD *)(v2 + 256);
  *(_QWORD *)(a2 + 168) = a2 + 168;
  v40 = (__int64 **)(a2 + 168);
  v7 = *(_QWORD *)(a2 + 184);
  *(_OWORD *)(v7 - 72) = *(_OWORD *)v7;
  *(_OWORD *)(v7 - 56) = *(_OWORD *)(v7 + 16);
  *(_OWORD *)(v7 - 40) = *(_OWORD *)(v7 + 32);
  *(_QWORD *)(v7 - 24) = *(_QWORD *)(v7 + 48);
  *(_BYTE *)(v7 - 69) = 0;
  v8 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(v8 - 16) = PartitionIoCompletion;
  *(_QWORD *)(v8 - 8) = 0LL;
  *(_BYTE *)(v8 - 69) = -32;
  v35 = v2;
  v36 = a2;
  v9 = *(_QWORD **)(v2 + 256);
  v10 = *(unsigned int *)(v3 + 8);
  v11 = *(_QWORD *)(v3 + 24);
  if ( v9 != (_QWORD *)(v2 + 256) )
  {
    while ( 1 )
    {
      v12 = v9;
      v9 = (_QWORD *)*v9;
      v13 = v12[2];
      if ( v13 > v11 )
      {
        v20 = v13 - v11;
        if ( v20 >= v10 )
          goto LABEL_27;
        v21 = (unsigned int)v20;
        v5 = PartitionOverlapCount(1, 0, v20, v11, (__int64)&v35);
        if ( v5 < 0 )
          goto LABEL_14;
        v10 -= v21;
        v6 = (_QWORD *)(v2 + 256);
        v11 += v21;
      }
      if ( !v10 )
        goto LABEL_13;
      v14 = v12[2];
      if ( v14 > v11 )
        goto LABEL_12;
      v15 = v12[4];
      if ( v11 - v14 < v15 )
        break;
LABEL_26:
      if ( v9 == v6 )
        goto LABEL_27;
    }
    v16 = v15 - (v11 - v14);
    if ( v16 >= v10 )
      v16 = v10;
    v5 = PartitionOverlapCount(2, (_DWORD)v12, v16, v11, (__int64)&v35);
    if ( v5 < 0 )
      goto LABEL_14;
    v10 -= v16;
    v6 = (_QWORD *)(v2 + 256);
    v11 += v16;
LABEL_12:
    if ( !v10 )
      goto LABEL_13;
    goto LABEL_26;
  }
LABEL_27:
  if ( v10 )
  {
    v22 = v10;
    v5 = PartitionOverlapCount(3, 0, v10, v11, (__int64)&v35);
    if ( v5 < 0 )
      goto LABEL_14;
    LODWORD(v10) = 0;
    LODWORD(v11) = v22 + v11;
  }
LABEL_13:
  v5 = PartitionOverlapCount(4, 0, v10, v11, (__int64)&v35);
LABEL_14:
  if ( v5 < 0 )
    goto LABEL_37;
  if ( (_DWORD)v37 == 1 )
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 184) - 48LL) = v38;
    return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
  }
  v5 = PcEnumerateOverlaps(
         (int)v2 + 256,
         *(_QWORD *)(v39 + 24),
         *(_DWORD *)(v39 + 8),
         (unsigned int)&PartitionOverlapIo,
         (__int64)&v35);
  if ( v5 < 0 )
  {
LABEL_37:
    v29 = (__int64 **)(a2 + 168);
    while ( *v29 != (__int64 *)v29 )
    {
      v30 = *v29;
      v31 = **v29;
      if ( (__int64 **)(*v29)[1] != v29 || *(__int64 **)(v31 + 8) != v30 )
        __fastfail(3u);
      *v29 = (__int64 *)v31;
      v32 = (_IRP *)(v30 - 21);
      *(_QWORD *)(v31 + 8) = v29;
      v33 = (struct _MDL *)*(v30 - 20);
      if ( v33 )
        IoFreeMdl(v33);
      IoFreeIrp(v32);
    }
    --*(_BYTE *)(a2 + 67);
    *(_QWORD *)(a2 + 184) -= 72LL;
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_DWORD *)(a2 + 48) = v5;
    IofCompleteRequest((PIRP)a2, 0);
  }
  else
  {
    *(_QWORD *)(a2 + 184) -= 72LL;
    v23 = 0;
    v24 = *(_QWORD *)(a2 + 184);
    --*(_BYTE *)(a2 + 67);
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_DWORD *)(a2 + 48) = 0;
    *(_BYTE *)(v24 + 3) |= 1u;
    v25 = v37;
    *(_QWORD *)(a2 + 120) = (int)v37;
    if ( v25 )
    {
      do
      {
        v26 = *v40;
        v27 = **v40;
        if ( (__int64 **)(*v40)[1] != v40 || *(__int64 **)(v27 + 8) != v26 )
          __fastfail(3u);
        *v40 = (__int64 *)v27;
        v28 = (_IRP *)(v26 - 21);
        *(_QWORD *)(v27 + 8) = v40;
        *((_QWORD *)v28 + 22) = (char *)v28 + 168;
        *((_QWORD *)v28 + 21) = (char *)v28 + 168;
        IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), v28);
        ++v23;
      }
      while ( v23 < (unsigned int)v37 );
    }
    return 259;
  }
  return (unsigned int)v5;
}
