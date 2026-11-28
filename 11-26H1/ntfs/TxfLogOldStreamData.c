/*
 * XREFs of TxfLogOldStreamData @ 0x14010607C
 * Callers:
 *     TxfLogPriorToWrite @ 0x140037B08 (TxfLogPriorToWrite.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1400BB920 (NtfsAcquireScbPagingResourceShared.c)
 *     TxfDoWriteFileLogging @ 0x140105448 (TxfDoWriteFileLogging.c)
 *     TxfInsertNewTopsRange @ 0x140105F64 (TxfInsertNewTopsRange.c)
 *     TxfReadFileNonCached @ 0x140106810 (TxfReadFileNonCached.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 */

void __fastcall TxfLogOldStreamData(
        __int64 a1,
        _FILE_OBJECT *a2,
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
  char v19; // r12
  __int64 *v20; // r15
  ULONG v21; // r14d
  unsigned __int64 v22; // rcx
  unsigned int idxRecord; // eax
  __int64 i; // rcx
  __int64 v25; // rdx
  __int64 v26; // r9
  __int64 j; // r8
  CLFS_LSN *v28; // r15
  _QWORD *v29; // rdx
  __int64 v30; // r8
  BOOLEAN v31; // r12
  _BYTE *v32; // r9
  __int64 v33; // rdx
  __int64 v34; // r8
  _QWORD *v35; // r8
  ULONG k; // edx
  _QWORD *v37; // rdx
  __int64 v38; // r8
  PVOID v39; // rdi
  char v40; // [rsp+51h] [rbp-B7h]
  BOOLEAN NewElement; // [rsp+53h] [rbp-B5h] BYREF
  int v42; // [rsp+54h] [rbp-B4h]
  int v43; // [rsp+58h] [rbp-B0h]
  __int64 *v44; // [rsp+60h] [rbp-A8h]
  int v45; // [rsp+68h] [rbp-A0h] BYREF
  int v46; // [rsp+6Ch] [rbp-9Ch]
  PVOID VirtualAddress; // [rsp+70h] [rbp-98h] BYREF
  PVOID inserted; // [rsp+78h] [rbp-90h]
  int v49; // [rsp+80h] [rbp-88h]
  __int64 v50; // [rsp+88h] [rbp-80h]
  __int64 v51; // [rsp+90h] [rbp-78h]
  _QWORD *v52; // [rsp+98h] [rbp-70h]
  _DWORD *v53; // [rsp+A0h] [rbp-68h]
  PVOID v54; // [rsp+A8h] [rbp-60h] BYREF
  PVOID Bcb; // [rsp+B0h] [rbp-58h] BYREF
  PVOID Src[10]; // [rsp+B8h] [rbp-50h] BYREF
  PFILE_OBJECT FileObject; // [rsp+118h] [rbp+10h]
  LARGE_INTEGER *FileOffset; // [rsp+128h] [rbp+20h]
  BOOLEAN v59; // [rsp+180h] [rbp+78h]

  FileOffset = a4;
  FileObject = a2;
  Src[0] = 0LL;
  VirtualAddress = 0LL;
  Bcb = 0LL;
  v54 = 0LL;
  v52 = *(_QWORD **)(*((_QWORD *)a2 + 3) + 184LL);
  Src[1] = v52;
  v40 = 0;
  v51 = v52[40];
  v46 = 0;
  inserted = 0LL;
  NewElement = 0;
  v59 = 0;
  v19 = 0;
  v53 = 0LL;
  v45 = 0;
  v20 = (__int64 *)(v51 + 280);
  v44 = (__int64 *)(v51 + 280);
  if ( Buffer || a7 )
  {
    if ( !a10 && !*((_QWORD *)a2 + 6) )
    {
      NtfsCreateInternalAttributeStream(a1, 0LL, 0LL);
      FileObject = *(PFILE_OBJECT *)(*((_QWORD *)a2 + 3) + 280LL);
      a4 = FileOffset;
    }
    if ( Buffer )
    {
      Buffer[2] = CLFS_LSN_INVALID_EXT;
      BYTE6(Buffer[3].ullOffset) = 0;
      Buffer->ullOffset = (unsigned __int64)a4->QuadPart >> 12;
      v21 = Length;
      Buffer[3].offset.idxRecord = Length >> 12;
      Buffer[1].ullOffset = (unsigned int)((unsigned __int64)a5->QuadPart >> 12);
      WORD2(Buffer[3].ullOffset) = a14;
      v22 = *(_QWORD *)(a3 + 96);
      if ( a4->QuadPart + (unsigned __int64)Length <= v22 )
        Buffer[4].offset.idxRecord = Length;
      else
        Buffer[4].offset.idxRecord = v22 - a4->QuadPart;
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
      v46 = 1;
      idxRecord = Buffer[3].offset.idxRecord;
      if ( a12 )
      {
        v50 = 2LL;
        BYTE6(Buffer[3].ullOffset) |= 2u;
        inserted = RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(a3 + 152), Buffer, 16 * idxRecord + 36, &NewElement);
      }
      else
      {
        v53 = TxfInsertNewTopsRange(*(_QWORD *)(v51 + 16), a3, Buffer[1].ullOffset, idxRecord, 0LL, &v45);
        v50 = 2LL;
      }
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
      v46 = 0;
      if ( a10 )
      {
        if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v52[13] + 64LL)) )
        {
          NtfsAcquireSharedFcb(a1, (__int64)v52, 0LL, 0);
          v40 = 1;
        }
      }
      else
      {
        CcMapData(FileObject, FileOffset, Length, 1u, &Bcb, Src);
      }
      v59 = NtfsAcquireScbPagingResourceShared(a1, *v20);
      if ( a1 )
      {
        v49 = 0;
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          v49 = i;
          if ( (unsigned int)i >= 2 )
            break;
          v25 = *(_QWORD *)(a1 + 8 * i + 48);
          if ( !v25 || v25 == *(_QWORD *)(*v20 + 184) )
          {
            *(_QWORD *)(a1 + 8LL * (unsigned int)i + 48) = *(_QWORD *)(*v20 + 184);
            break;
          }
        }
      }
      CcPreparePinWrite(*(PFILE_OBJECT *)(*v20 + 280), a5, Length, 0, 3u, &v54, &VirtualAddress);
      if ( a10 )
        TxfReadFileNonCached(FileObject, FileOffset, Length, VirtualAddress);
      else
        memmove(VirtualAddress, Src[0], Length);
      v26 = 0LL;
      for ( j = 0LL; ; j = (unsigned int)(j + 512) )
      {
        v43 = v26;
        v42 = j;
        if ( (unsigned int)j >= Length )
          break;
        *((_WORD *)&Buffer[4].ullOffset + v26 + 2) = *(_WORD *)((char *)VirtualAddress + j);
        *(_WORD *)((char *)VirtualAddress + j) = WORD2(Buffer[3].ullOffset);
        v26 = (unsigned int)(v26 + 1);
      }
      v19 = 1;
    }
    else
    {
      v50 = 2LL;
      v21 = Length;
    }
    TxfDoWriteFileLogging(
      a1,
      a3,
      *(_QWORD **)(*((_QWORD *)FileObject + 3) + 184LL),
      a7,
      a8,
      a9,
      (__int64)Buffer,
      a11,
      a13);
    if ( Buffer )
    {
      v28 = Buffer + 2;
      if ( ClfsLsnInvalid(Buffer + 2) )
      {
        if ( v19 )
        {
          for ( k = 0; k < v21; k += 512 )
            *(_WORD *)((char *)VirtualAddress + k) = 0;
        }
        v31 = v59;
        v20 = v44;
        if ( v59 )
        {
          if ( a1 )
          {
            v37 = (_QWORD *)(a1 + 48);
            v38 = 2LL;
            do
            {
              if ( *v37 == *(_QWORD *)(*v20 + 184) )
                *v37 = 0LL;
              ++v37;
              --v38;
            }
            while ( v38 );
          }
          ExReleaseResourceLite(*(PERESOURCE *)(*v20 + 16));
          v31 = 0;
        }
        v39 = inserted;
        if ( inserted )
        {
          ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
          RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a3 + 152), v39);
          ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
        }
        else if ( v53 )
        {
          HIWORD(v53[4 * v45 + 6]) |= 1u;
        }
      }
      else
      {
        if ( a1 )
        {
          v29 = (_QWORD *)(a1 + 48);
          v30 = 2LL;
          do
          {
            if ( *v29 == *(_QWORD *)(*(_QWORD *)(v51 + 280) + 184LL) )
              *v29 = 0LL;
            ++v29;
            --v30;
          }
          while ( v30 );
          v28 = Buffer + 2;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v51 + 280) + 16LL));
        v31 = 0;
        if ( inserted )
        {
          ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
          v32 = inserted;
          *((CLFS_LSN *)inserted + 2) = *v28;
          v32[30] |= 1u;
          v33 = 0LL;
          if ( v21 )
          {
            v34 = ((v21 - 1) >> 9) + 1;
            do
            {
              *(_WORD *)&v32[2 * v33 + 36] = *((_WORD *)&Buffer[4].ullOffset + v33 + 2);
              v33 = (unsigned int)(v33 + 1);
              --v34;
            }
            while ( v34 );
          }
          ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
        }
        v20 = v44;
      }
    }
    else
    {
      v31 = v59;
    }
    if ( v54 )
      CcUnpinData(v54);
    if ( Bcb )
      CcUnpinData(Bcb);
    if ( v31 )
    {
      if ( a1 )
      {
        v35 = (_QWORD *)(a1 + 48);
        do
        {
          if ( *v35 == *(_QWORD *)(*v20 + 184) )
            *v35 = 0LL;
          ++v35;
          --v50;
        }
        while ( v50 );
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*v20 + 16));
    }
    if ( v40 )
      NtfsReleaseFcbEx(a1, (__int64)v52, 0);
  }
}
