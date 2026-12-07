/*
 * XREFs of TxfComputeTargetLsnsForCheckpoint
 * Callers:
 *     TxfAsyncCheckpoint
 *     TxfFsctlRollforwardUndo
 *     TxfRollforwardRedo
 *     TxfShutdownRm
 * Callees:
 *     memset
 *     TxfDereferenceTransaction
 *     TxfGetImplicitTrans
 *     TxfTransFreeze
 *     TxfTransWriteLogArray
 */

char __fastcall TxfComputeTargetLsnsForCheckpoint(__int64 a1, char a2, CLFS_LSN *a3, const CLFS_LSN *a4)
{
  CLFS_LSN *v5; // r13
  CLFS_LSN *v6; // r15
  __int64 v7; // r14
  _WORD *PoolWithTag; // rsi
  char v9; // r12
  __int64 v10; // rbx
  __int64 v11; // r8
  __int64 v12; // r13
  unsigned int v13; // eax
  __int64 v14; // rbx
  const CLFS_LSN *v15; // rbx
  __int64 v16; // rbx
  int v17; // ebx
  CLFS_CONTAINER_ID v18; // ebx
  unsigned __int16 v19; // bx
  _WORD *v20; // r12
  __int64 v21; // rax
  __int64 v22; // r13
  _ERESOURCE *v23; // rcx
  BOOLEAN v24; // al
  CLFS_CONTAINER_ID v25; // eax
  CLFS_CONTAINER_ID v26; // ebx
  bool v27; // al
  __int16 v28; // cx
  __int64 v29; // r8
  unsigned int v30; // edx
  ULONGLONG Internal; // rax
  int v32; // ebx
  char *v33; // r13
  CLFS_LSN v34; // rax
  signed __int64 v35; // rax
  unsigned __int8 v37; // [rsp+58h] [rbp-29h]
  unsigned __int16 v38; // [rsp+5Ah] [rbp-27h]
  NTSTATUS ImplicitTrans; // [rsp+5Ch] [rbp-25h] BYREF
  CLFS_LSN plsn1; // [rsp+60h] [rbp-21h] BYREF
  __int64 v41; // [rsp+68h] [rbp-19h]
  LONGLONG v42; // [rsp+70h] [rbp-11h] BYREF
  __int64 v43; // [rsp+78h] [rbp-9h] BYREF
  char *v44; // [rsp+80h] [rbp-1h]
  CLFS_WRITE_ENTRY v45; // [rsp+88h] [rbp+7h] BYREF
  char v46; // [rsp+E8h] [rbp+67h]

  ImplicitTrans = STATUS_UNSUCCESSFUL;
  v5 = (CLFS_LSN *)a4;
  v6 = a3;
  plsn1.Internal = 0LL;
  v7 = 0LL;
  v37 = 0;
  PoolWithTag = 0LL;
  v42 = 0LL;
  v9 = a2 & 1;
  v46 = a2 & 1;
  while ( 1 )
  {
    if ( !v9 )
    {
      KeWaitForSingleObject(*(PVOID *)(a1 + 184), Executive, 0, 0, 0LL);
      v9 = 1;
      v46 = 1;
    }
    if ( *(_QWORD *)(a1 + 168) == a1 + 168 )
    {
      break;
    }
    v10 = *(_QWORD *)(a1 + 176);
    if ( !PoolWithTag )
    {
      v7 = 1LL;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v10 - 96) + 80LL), 1u);
    v5->Internal = *(ULONGLONG *)(v10 - 88);
    plsn1.Internal = *(_QWORD *)(v10 - 80);
    v6->Internal = *(ULONGLONG *)(v10
                                - ((-(__int64)(ClfsLsnGreater(
                                                 (const CLFS_LSN *)(v10 - 64),
                                                 (const CLFS_LSN *)(v10 - 80)) != 0) & 0xFFFFFFFFFFFFFFF0uLL)
                                 + 80));
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v10 - 96) + 80LL));
    v12 = *(_QWORD *)(v10 + 8);
    if ( v12 != a1 + 168 )
    {
      do
      {
        v13 = v7 + 1;
        v41 = v12;
        v14 = v12;
        v12 = *(_QWORD *)(v12 + 8);
        if ( PoolWithTag )
        {
          v13 = v7;
        }
        v7 = v13;
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v14 - 96) + 80LL), 1u);
        v15 = (const CLFS_LSN *)((-(__int64)(ClfsLsnGreater((const CLFS_LSN *)(v14 - 64), (const CLFS_LSN *)(v14 - 80)) != 0) & 0x10)
                               - 80
                               + v14);
        if ( ClfsLsnLess(v15, v6) )
        {
          v6->Internal = v15->Internal;
        }
        v16 = v41;
        if ( ClfsLsnLess(&plsn1, (const CLFS_LSN *)(v41 - 80)) )
        {
          plsn1.Internal = *(_QWORD *)(v16 - 80);
        }
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v16 - 96) + 80LL));
      }
      while ( v12 != a1 + 168 );
      v9 = v46;
    }
    if ( (a2 & 2) == 0 )
    {
      goto LABEL_48;
    }
    if ( v37 >= 3u )
    {
      goto LABEL_48;
    }
    v17 = 0;
    if ( !v42 )
    {
      ImplicitTrans = TxfGetImplicitTrans(0LL, a1, v11, &v42);
      if ( ImplicitTrans )
      {
        goto LABEL_48;
      }
    }
    LOBYTE(v17) = v37 != 0;
    LODWORD(v41) = v17;
    v18 = ClfsLsnContainer(v6) + v17;
    if ( v18 > ClfsLsnContainer(&plsn1) )
    {
      goto LABEL_48;
    }
    if ( (unsigned int)v7 > 0x40 )
    {
      v7 = 64LL;
    }
    if ( !PoolWithTag )
    {
      PoolWithTag = ExAllocatePoolWithTag(PoolType, (unsigned int)(40 * v7 + 88) + 8 * v7, '1fxT');
      if ( !PoolWithTag )
      {
        goto LABEL_50;
      }
    }
    v44 = (char *)PoolWithTag + (unsigned int)(40 * v7 + 88);
    memset(PoolWithTag, 0, (unsigned int)(40 * v7 + 88));
    *(_DWORD *)(PoolWithTag + 41) = 5767208;
    v19 = 88;
    v38 = 88;
    *((_DWORD *)PoolWithTag + 1) = 22;
    v20 = PoolWithTag + 40;
    *PoolWithTag = 1;
    v21 = *(_QWORD *)(a1 + 176);
    do
    {
      if ( v21 == a1 + 168 )
      {
        break;
      }
      v22 = v21 - 120;
      v23 = (_ERESOURCE *)(*(_QWORD *)(v21 - 120 + 24) + 80LL);
      v43 = *(_QWORD *)(v21 + 8);
      ExAcquireResourceExclusiveLite(v23, 1u);
      v24 = ClfsLsnGreater((const CLFS_LSN *)(v22 + 56), (const CLFS_LSN *)(v22 + 40));
      v25 = ClfsLsnContainer((const CLFS_LSN *)(v22 + (-(__int64)(v24 != 0) & 0x10) + 40));
      v26 = v25 + v41;
      if ( v26 > ClfsLsnContainer(&plsn1) )
      {
        goto LABEL_30;
      }
      v27 = TxfTransFreeze(v22, 24);
      HIBYTE(v28) = 0;
      if ( v27 )
      {
        v29 = v38;
        v19 = PoolWithTag[41] + v38;
        v38 = v19;
        *(_OWORD *)((char *)PoolWithTag + v29 + 16) = *(_OWORD *)(v22 + 256);
        *(_QWORD *)((char *)PoolWithTag + v29 + 8) = *(_QWORD *)(v22 + 72);
        *(_QWORD *)((char *)PoolWithTag + v29) = *(_QWORD *)(v22 + 48);
        v30 = *(_DWORD *)(v22 + 16);
        LOBYTE(v28) = (v30 & 0x9000000) != 0;
        *(_WORD *)((char *)PoolWithTag + v29 + 32) = (8 * (v30 & 1)) | HIBYTE(v30) & 6 | (v30 >> 14) & 0x10 | v28;
        *(_QWORD *)&v44[8 * (unsigned __int16)(*v20)++] = v22;
      }
      else
      {
LABEL_30:
        v19 = v38;
      }
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v22 + 24) + 80LL));
      v21 = v43;
    }
    while ( (unsigned __int16)*v20 != (_DWORD)v7 );
    v6 = a3;
    if ( *v20 )
    {
      KeReleaseMutex(*(PRKMUTEX *)(a1 + 184), 0);
      v45.ByteLength = v19;
      v46 = 0;
      v9 = 0;
      v45.Buffer = PoolWithTag;
      Internal = TxfTransWriteLogArray(v42, &v45, 1u, 0, 0LL, 0, 0, 0, &ImplicitTrans);
      plsn1.Internal = Internal;
      v32 = 0;
      if ( PoolWithTag[40] )
      {
        v33 = v44;
        v9 = 0;
        while ( 1 )
        {
          if ( ImplicitTrans >= 0 )
          {
            *(_QWORD *)(*(_QWORD *)&v33[8 * v32] + 56LL) = Internal;
          }
          v43 = *(_QWORD *)&v33[8 * v32];
          TxfDereferenceTransaction(&v43, 1);
          if ( ++v32 >= (unsigned int)(unsigned __int16)PoolWithTag[40] )
          {
            break;
          }
          Internal = plsn1.Internal;
        }
        v6 = a3;
      }
      if ( ImplicitTrans < 0 )
      {
        goto LABEL_48;
      }
    }
    else
    {
      v9 = v46;
    }
    v5 = (CLFS_LSN *)a4;
    ++v37;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 1 )
  {
    v34.Internal = *(_QWORD *)(a1 + 448);
    v6->Internal = v34.Internal;
  }
  else
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 472));
    v6->Internal = _InterlockedCompareExchange64(
                     (volatile signed __int64 *)(a1 + 464),
                     NtfsLarge0.QuadPart,
                     NtfsLarge0.QuadPart);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 472));
    v34.Internal = v6->Internal;
  }
  v5->Internal = v34.Internal;
LABEL_48:
  if ( PoolWithTag )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
LABEL_50:
  if ( v42 )
  {
    TxfDereferenceTransaction(&v42, 1);
  }
  if ( _bittest((const signed __int32 *)(a1 + 136), 0x11u) && ClfsLsnGreater(a4, (const CLFS_LSN *)(a1 + 416)) )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 136), 0xFFFDFFFF);
  }
  LOBYTE(v35) = ClfsLsnInvalid((const CLFS_LSN *)(a1 + 408));
  if ( !(_BYTE)v35 )
  {
    LOBYTE(v35) = ClfsLsnInvalid((const CLFS_LSN *)(a1 + 416));
    if ( !(_BYTE)v35 )
    {
      if ( _bittest((const signed __int32 *)(a1 + 136), 0x11u) )
      {
        LOBYTE(v35) = ClfsLsnLess(v6, (const CLFS_LSN *)(a1 + 408));
        if ( (_BYTE)v35 )
        {
          v35 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)(a1 + 408),
                  NtfsLarge0.QuadPart,
                  NtfsLarge0.QuadPart);
          v6->Internal = v35;
        }
      }
    }
  }
  if ( v9 && (a2 & 1) == 0 )
  {
    LOBYTE(v35) = KeReleaseMutex(*(PRKMUTEX *)(a1 + 184), 0);
  }
  return v35;
}
