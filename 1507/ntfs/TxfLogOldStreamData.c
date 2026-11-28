/*
 * XREFs of TxfLogOldStreamData @ 0x1C01C5000
 * Callers:
 *     TxfLogPriorToWrite @ 0x1C00461E0 (TxfLogPriorToWrite.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     TxfDoWriteFileLogging @ 0x1C01C3764 (TxfDoWriteFileLogging.c)
 *     TxfInsertNewTopsRange @ 0x1C01C4BDC (TxfInsertNewTopsRange.c)
 *     TxfReadFileNonCached @ 0x1C01C5B48 (TxfReadFileNonCached.c)
 */

void __fastcall TxfLogOldStreamData(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        LARGE_INTEGER *a4,
        PLARGE_INTEGER a5,
        ULONG Length,
        __int64 a7,
        __int64 a8,
        unsigned __int64 a9,
        int a10,
        int a11,
        int a12,
        int a13,
        __int16 a14,
        char a15,
        CLFS_LSN *Buffer)
{
  __int64 v19; // rdx
  char v20; // r15
  __int64 v21; // r12
  ULONG v22; // r14d
  unsigned __int64 v23; // rcx
  __int64 i; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 j; // r8
  unsigned int n; // edx
  BOOLEAN v29; // r15
  ULONG ii; // eax
  _BYTE *v31; // r9
  __int64 v32; // r8
  ULONG jj; // edx
  ULONG k; // edx
  unsigned int m; // edx
  PVOID v36; // rsi
  unsigned int kk; // edx
  NTSTATUS Bcb; // [rsp+20h] [rbp-E8h]
  char v39; // [rsp+51h] [rbp-B7h]
  __int64 v40; // [rsp+60h] [rbp-A8h]
  BOOLEAN NewElement[4]; // [rsp+68h] [rbp-A0h] BYREF
  int v42; // [rsp+6Ch] [rbp-9Ch]
  PVOID VirtualAddress[2]; // [rsp+70h] [rbp-98h] BYREF
  PVOID inserted; // [rsp+80h] [rbp-88h]
  int v45; // [rsp+88h] [rbp-80h] BYREF
  _DWORD *v46; // [rsp+90h] [rbp-78h]
  PVOID v47; // [rsp+98h] [rbp-70h] BYREF
  PVOID v48; // [rsp+A0h] [rbp-68h] BYREF
  int v49; // [rsp+A8h] [rbp-60h]
  _QWORD *v50; // [rsp+B0h] [rbp-58h]
  PVOID Src[10]; // [rsp+B8h] [rbp-50h] BYREF
  PFILE_OBJECT FileObject; // [rsp+118h] [rbp+10h]
  LARGE_INTEGER *FileOffset; // [rsp+128h] [rbp+20h]
  BOOLEAN v54; // [rsp+180h] [rbp+78h]

  FileOffset = a4;
  FileObject = (PFILE_OBJECT)a2;
  Src[0] = 0LL;
  VirtualAddress[0] = 0LL;
  v48 = 0LL;
  v47 = 0LL;
  v19 = a2[3];
  v50 = *(_QWORD **)(v19 + 168);
  Src[1] = v50;
  v39 = 0;
  v40 = v50[35];
  v42 = 0;
  inserted = 0LL;
  v54 = 0;
  v20 = 0;
  v46 = 0LL;
  v21 = v40 + 280;
  VirtualAddress[1] = (PVOID)(v40 + 280);
  if ( !Buffer && !a7 )
    return;
  if ( !a10 && !a2[6] )
  {
    NtfsCreateInternalAttributeStream(a1, v19, 0, 0, 0LL, 0LL);
    FileObject = *(PFILE_OBJECT *)(a2[3] + 264);
    a4 = FileOffset;
  }
  if ( Buffer )
  {
    Buffer[2] = CLFS_LSN_INVALID_EXT;
    BYTE6(Buffer[3].ullOffset) = 0;
    Buffer->ullOffset = (unsigned __int64)a4->QuadPart >> 12;
    v22 = Length;
    Buffer[3].offset.idxRecord = Length >> 12;
    Buffer[1].ullOffset = (unsigned int)((unsigned __int64)a5->QuadPart >> 12);
    WORD2(Buffer[3].ullOffset) = a14;
    v23 = *(_QWORD *)(a3 + 96);
    if ( a4->QuadPart + (unsigned __int64)Length <= v23 )
      Buffer[4].offset.idxRecord = Length;
    else
      Buffer[4].offset.idxRecord = v23 - a4->QuadPart;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    v42 = 1;
    if ( a12 )
    {
      BYTE6(Buffer[3].ullOffset) |= 2u;
      inserted = RtlInsertElementGenericTableAvl(
                   (PRTL_AVL_TABLE)(a3 + 152),
                   Buffer,
                   16 * (Buffer[3].offset.idxRecord - 1) + 52,
                   NewElement);
    }
    else
    {
      v46 = TxfInsertNewTopsRange(*(_QWORD *)(v40 + 16), a3, Buffer[1].ullOffset, Buffer[3].offset.idxRecord, 0LL, &v45);
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    v42 = 0;
    if ( a10 )
    {
      if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v50[12] + 64LL)) )
      {
        NtfsAcquireSharedFcb(a1, (__int64)v50, 0LL, 0);
        v39 = 1;
      }
    }
    else
    {
      CcMapData(FileObject, FileOffset, Length, 1u, &v48, Src);
    }
    v54 = ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)v21 + 16LL), 1u);
    if ( a1 )
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v49 = i;
        if ( (unsigned int)i >= 2 )
          break;
        v25 = *(_QWORD *)(a1 + 8 * i + 40);
        if ( !v25 || v25 == *(_QWORD *)(*(_QWORD *)v21 + 168LL) )
        {
          *(_QWORD *)(a1 + 8 * i + 40) = *(_QWORD *)(*(_QWORD *)v21 + 168LL);
          break;
        }
      }
    }
    CcPreparePinWrite(*(PFILE_OBJECT *)(*(_QWORD *)v21 + 264LL), a5, Length, 0, 3u, &v47, VirtualAddress);
    if ( a10 )
      TxfReadFileNonCached(FileObject, FileOffset, Length, VirtualAddress[0], Bcb);
    else
      memmove(VirtualAddress[0], Src[0], Length);
    v26 = 0LL;
    for ( j = 0LL; (unsigned int)j < Length; j = (unsigned int)(j + 512) )
    {
      *((_WORD *)&Buffer[4].ullOffset + v26 + 2) = *(_WORD *)((char *)VirtualAddress[0] + j);
      *(_WORD *)((char *)VirtualAddress[0] + j) = WORD2(Buffer[3].ullOffset);
      v26 = (unsigned int)(v26 + 1);
    }
    v20 = 1;
  }
  else
  {
    v22 = Length;
  }
  TxfDoWriteFileLogging(
    a1,
    a3,
    *(_QWORD **)(*((_QWORD *)FileObject + 3) + 168LL),
    a7,
    a8,
    a9,
    (__int64)Buffer,
    a11,
    a13);
  if ( Buffer )
  {
    if ( ClfsLsnInvalid(Buffer + 2) )
    {
      if ( v20 )
      {
        for ( k = 0; k < v22; k += 512 )
          *(_WORD *)((char *)VirtualAddress[0] + k) = 0;
      }
      v29 = v54;
      if ( v54 )
      {
        if ( a1 )
        {
          for ( m = 0; m < 2; ++m )
          {
            if ( *(_QWORD *)(a1 + 8LL * m + 40) == *(_QWORD *)(*(_QWORD *)(v40 + 280) + 168LL) )
              *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
          }
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v40 + 280) + 16LL));
        v29 = 0;
      }
      v36 = inserted;
      if ( !inserted )
      {
        if ( v46 )
          HIWORD(v46[4 * v45 + 6]) |= 1u;
        goto LABEL_65;
      }
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a3 + 152), v36);
    }
    else
    {
      if ( a1 )
      {
        for ( n = 0; n < 2; ++n )
        {
          if ( *(_QWORD *)(a1 + 8LL * n + 40) == *(_QWORD *)(*(_QWORD *)(v40 + 280) + 168LL) )
            *(_QWORD *)(a1 + 8LL * n + 40) = 0LL;
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v40 + 280) + 16LL));
      v29 = 0;
      for ( ii = 0; ii < v22; ii += 512 )
        ;
      if ( !inserted )
        goto LABEL_65;
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
      v31 = inserted;
      *((CLFS_LSN *)inserted + 2) = Buffer[2];
      v31[30] |= 1u;
      v32 = 0LL;
      for ( jj = 0; jj < v22; jj += 512 )
      {
        *(_WORD *)&v31[2 * v32 + 36] = *((_WORD *)&Buffer[4].ullOffset + v32 + 2);
        v32 = (unsigned int)(v32 + 1);
      }
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
  }
  else
  {
    v29 = v54;
  }
LABEL_65:
  if ( v47 )
    CcUnpinData(v47);
  if ( v48 )
    CcUnpinData(v48);
  if ( v29 )
  {
    if ( a1 )
    {
      for ( kk = 0; kk < 2; ++kk )
      {
        if ( *(_QWORD *)(a1 + 8LL * kk + 40) == *(_QWORD *)(*(_QWORD *)(v40 + 280) + 168LL) )
          *(_QWORD *)(a1 + 8LL * kk + 40) = 0LL;
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v40 + 280) + 16LL));
  }
  if ( v39 )
    NtfsReleaseFcb(a1, (__int64)v50);
}
