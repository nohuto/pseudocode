/*
 * XREFs of LfsFlushLfcbPriv
 * Callers:
 *     LfsFlushLfcb
 *     LfsWriteRestartArea
 * Callees:
 *     _guard_dispatch_icall
 *     LfsDeallocateLbcb
 */

void __fastcall LfsFlushLfcbPriv(
        __int64 a1,
        LARGE_INTEGER a2,
        signed int a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        _QWORD *a8,
        NTSTATUS *a9,
        LARGE_INTEGER *a10)
{
  LARGE_INTEGER *v10; // rax
  signed int v12; // esi
  char v14; // r15
  char v15; // r14
  __int64 v16; // rax
  _QWORD **v17; // rsi
  _QWORD *v18; // r14
  _QWORD *v19; // rcx
  _QWORD *v20; // rdx
  __int64 v21; // rcx
  _QWORD *v22; // rax
  _ERESOURCE *v23; // rcx
  _ERESOURCE *v24; // rcx
  __int64 v25; // rdx
  _QWORD *v26; // rax
  LARGE_INTEGER *v27; // r12
  NTSTATUS *v28; // r14
  LARGE_INTEGER v29; // rcx
  LARGE_INTEGER v30; // rcx
  __int64 v31; // rax
  _IO_STATUS_BLOCK IoStatus; // [rsp+20h] [rbp-10h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+68h] [rbp+38h] BYREF

  FileOffset = a2;
  v10 = *(LARGE_INTEGER **)(a1 + 496);
  v12 = a3;
  v14 = 0;
  v15 = 0;
  IoStatus = 0LL;
  *v10 = a2;
  *(_DWORD *)(*(_QWORD *)(a1 + 496) + 8LL) = a3;
  if ( !a6 && a4 != LfsZeroLsn )
  {
    v23 = *(_ERESOURCE **)(a1 + 456);
    if ( a7 )
    {
      ExAcquireResourceExclusiveLite(v23, 1u);
    }
    else
    {
      ExAcquireResourceSharedLite(v23, 1u);
    }
    v14 = 1;
  }
  if ( a4 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
    v16 = *(_QWORD *)(a1 + 304);
    if ( v16 && v16 <= a4 )
    {
      v15 = 1;
      *(_QWORD *)(a1 + 304) = 0LL;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
  }
  if ( v14 )
  {
    if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
    }
    v14 = 0;
  }
  if ( v15 && qword_140098CF8 )
  {
    qword_140098CF8(*(_QWORD *)(a1 + 24));
  }
  CcFlushCache(*(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(a1 + 24) + 40LL), &FileOffset, v12, &IoStatus);
  if ( IoStatus.Status < 0 && v12 > 0 )
  {
    v27 = a10;
    v28 = a9;
    v29 = FileOffset;
    do
    {
      **(LARGE_INTEGER **)(a1 + 496) = v29;
      *(_DWORD *)(*(_QWORD *)(a1 + 496) + 8LL) = *(_DWORD *)(a1 + 40);
      CcFlushCache(
        *(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(a1 + 24) + 40LL),
        &FileOffset,
        *(_DWORD *)(a1 + 40),
        &IoStatus);
      v30 = FileOffset;
      if ( IoStatus.Status < 0 && *v28 >= 0 )
      {
        *v28 = IoStatus.Status;
        *v27 = v30;
      }
      v31 = *(unsigned int *)(a1 + 40);
      v29.QuadPart = v31 + v30.QuadPart;
      v12 -= v31;
      FileOffset = v29;
    }
    while ( v12 > 0 );
  }
  if ( !a5 )
  {
    v17 = (_QWORD **)a8;
    if ( a6 )
    {
      goto LABEL_13;
    }
    if ( a4 || (_QWORD *)*a8 != a8 )
    {
      v24 = *(_ERESOURCE **)(a1 + 456);
      if ( a7 )
      {
        ExAcquireResourceExclusiveLite(v24, 1u);
      }
      else
      {
        ExAcquireResourceSharedLite(v24, 1u);
      }
      v14 = 1;
LABEL_13:
      if ( !a4 )
      {
        goto LABEL_17;
      }
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      *(_QWORD *)(a1 + 280) = a4;
      v18 = (_QWORD *)(a1 + 472);
      while ( 1 )
      {
        v19 = (_QWORD *)*v18;
        if ( (_QWORD *)*v18 == v18 || a4 <= v19[5] )
        {
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
          goto LABEL_17;
        }
        v25 = *v19;
        if ( *(_QWORD **)(*v19 + 8LL) != v19 )
        {
          break;
        }
        v26 = (_QWORD *)v19[1];
        if ( (_QWORD *)*v26 != v19 )
        {
          break;
        }
        *v26 = v25;
        *(_QWORD *)(v25 + 8) = v26;
        KeSetEvent((PRKEVENT)(v19 + 2), 0, 0);
      }
LABEL_37:
      __fastfail(3u);
    }
LABEL_17:
    while ( 1 )
    {
      v20 = *v17;
      if ( *v17 == v17 )
      {
        break;
      }
      v21 = *v20;
      if ( *(_QWORD **)(*v20 + 8LL) != v20 )
      {
        goto LABEL_37;
      }
      v22 = (_QWORD *)v20[1];
      if ( (_QWORD *)*v22 != v20 )
      {
        goto LABEL_37;
      }
      *v22 = v21;
      *(_QWORD *)(v21 + 8) = v22;
      LfsDeallocateLbcb(a1, v20 - 1);
    }
    if ( v14 )
    {
      if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
      }
    }
  }
}
