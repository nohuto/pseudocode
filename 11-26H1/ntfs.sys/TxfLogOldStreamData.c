/*
 * XREFs of TxfLogOldStreamData
 * Callers:
 *     TxfLogPriorToWrite
 * Callees:
 *     memmove
 *     NtfsAcquireScbPagingResourceShared
 *     NtfsAcquireSharedFcb
 *     NtfsCreateInternalAttributeStream
 *     NtfsReleaseFcbEx
 *     TxfDoWriteFileLogging
 *     TxfInsertNewTopsRange
 *     TxfReadFileNonCached
 */

void __fastcall TxfLogOldStreamData(
        __int64 a1,
        __int64 a2,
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
  char v20; // r12
  __int64 *v21; // r15
  ULONG v22; // r14d
  unsigned __int64 v23; // rcx
  unsigned int Internal; // eax
  __int64 i; // rcx
  __int64 v26; // rdx
  __int64 v27; // r9
  __int64 j; // r8
  CLFS_LSN *v29; // r15
  _QWORD *v30; // rdx
  __int64 v31; // r8
  BOOLEAN v32; // r12
  _BYTE *v33; // r9
  __int64 v34; // rdx
  __int64 v35; // r8
  _QWORD *v36; // r8
  ULONG k; // edx
  _QWORD *v38; // rdx
  __int64 v39; // r8
  PVOID v40; // rdi
  char v41; // [rsp+51h] [rbp-B7h]
  BOOLEAN NewElement; // [rsp+53h] [rbp-B5h] BYREF
  int v43; // [rsp+54h] [rbp-B4h]
  int v44; // [rsp+58h] [rbp-B0h]
  __int64 *v45; // [rsp+60h] [rbp-A8h]
  int v46; // [rsp+68h] [rbp-A0h] BYREF
  int v47; // [rsp+6Ch] [rbp-9Ch]
  PVOID VirtualAddress; // [rsp+70h] [rbp-98h] BYREF
  PVOID inserted; // [rsp+78h] [rbp-90h]
  int v50; // [rsp+80h] [rbp-88h]
  __int64 v51; // [rsp+88h] [rbp-80h]
  __int64 v52; // [rsp+90h] [rbp-78h]
  _QWORD *v53; // [rsp+98h] [rbp-70h]
  _DWORD *v54; // [rsp+A0h] [rbp-68h]
  PVOID v55; // [rsp+A8h] [rbp-60h] BYREF
  PVOID Bcb; // [rsp+B0h] [rbp-58h] BYREF
  PVOID Src[10]; // [rsp+B8h] [rbp-50h] BYREF
  PFILE_OBJECT FileObject; // [rsp+118h] [rbp+10h]
  PLARGE_INTEGER FileOffset; // [rsp+128h] [rbp+20h]
  BOOLEAN v60; // [rsp+180h] [rbp+78h]

  FileOffset = a4;
  FileObject = (PFILE_OBJECT)a2;
  Src[0] = 0LL;
  VirtualAddress = 0LL;
  Bcb = 0LL;
  v55 = 0LL;
  v19 = *(_QWORD *)(a2 + 24);
  v53 = *(_QWORD **)(v19 + 184);
  Src[1] = v53;
  v41 = 0;
  v52 = v53[40];
  v47 = 0;
  inserted = 0LL;
  NewElement = 0;
  v60 = 0;
  v20 = 0;
  v54 = 0LL;
  v46 = 0;
  v21 = (__int64 *)(v52 + 280);
  v45 = (__int64 *)(v52 + 280);
  if ( Buffer || a7 )
  {
    if ( !a10 && !*(_QWORD *)(a2 + 48) )
    {
      NtfsCreateInternalAttributeStream(a1, v19, 0, 0, 0LL, 0LL);
      FileObject = *(PFILE_OBJECT *)(*(_QWORD *)(a2 + 24) + 280LL);
      a4 = FileOffset;
    }
    if ( Buffer )
    {
      Buffer[2].Internal = CLFS_LSN_INVALID_EXT.Internal;
      BYTE6(Buffer[3].Internal) = 0;
      Buffer->Internal = (unsigned __int64)a4->QuadPart >> 12;
      v22 = Length;
      LODWORD(Buffer[3].Internal) = Length >> 12;
      Buffer[1].Internal = (unsigned int)((unsigned __int64)a5->QuadPart >> 12);
      WORD2(Buffer[3].Internal) = a14;
      v23 = *(_QWORD *)(a3 + 96);
      if ( a4->QuadPart + (unsigned __int64)Length <= v23 )
      {
        LODWORD(Buffer[4].Internal) = Length;
      }
      else
      {
        LODWORD(Buffer[4].Internal) = v23 - a4->QuadPart;
      }
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
      v47 = 1;
      Internal = Buffer[3].Internal;
      if ( a12 )
      {
        v51 = 2LL;
        BYTE6(Buffer[3].Internal) |= 2u;
        inserted = RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(a3 + 152), Buffer, 16 * Internal + 36, &NewElement);
      }
      else
      {
        v54 = TxfInsertNewTopsRange(*(_QWORD *)(v52 + 16), a3, Buffer[1].Internal, Internal, 0LL, &v46);
        v51 = 2LL;
      }
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
      v47 = 0;
      if ( a10 )
      {
        if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v53[13] + 64LL)) )
        {
          NtfsAcquireSharedFcb((GUID *)a1, (__int64)v53, 0LL, 0);
          v41 = 1;
        }
      }
      else
      {
        CcMapData(FileObject, FileOffset, Length, 1u, &Bcb, Src);
      }
      v60 = NtfsAcquireScbPagingResourceShared(a1, *v21);
      if ( a1 )
      {
        v50 = 0;
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          v50 = i;
          if ( (unsigned int)i >= 2 )
          {
            break;
          }
          v26 = *(_QWORD *)(a1 + 8 * i + 48);
          if ( !v26 || v26 == *(_QWORD *)(*v21 + 184) )
          {
            *(_QWORD *)(a1 + 8LL * (unsigned int)i + 48) = *(_QWORD *)(*v21 + 184);
            break;
          }
        }
      }
      CcPreparePinWrite(*(PFILE_OBJECT *)(*v21 + 280), a5, Length, 0, 3u, &v55, &VirtualAddress);
      if ( a10 )
      {
        TxfReadFileNonCached(FileObject, FileOffset, Length, VirtualAddress);
      }
      else
      {
        memmove(VirtualAddress, Src[0], Length);
      }
      v27 = 0LL;
      for ( j = 0LL; ; j = (unsigned int)(j + 512) )
      {
        v44 = v27;
        v43 = j;
        if ( (unsigned int)j >= Length )
        {
          break;
        }
        *((_WORD *)&Buffer[4].Internal + v27 + 2) = *(_WORD *)((char *)VirtualAddress + j);
        *(_WORD *)((char *)VirtualAddress + j) = WORD2(Buffer[3].Internal);
        v27 = (unsigned int)(v27 + 1);
      }
      v20 = 1;
    }
    else
    {
      v51 = 2LL;
      v22 = Length;
    }
    TxfDoWriteFileLogging(a1, a3, *((_QWORD **)FileObject->FsContext + 23), a7, a8, a9, (__int64)Buffer, a11, a13);
    if ( Buffer )
    {
      v29 = Buffer + 2;
      if ( ClfsLsnInvalid(Buffer + 2) )
      {
        if ( v20 )
        {
          for ( k = 0; k < v22; k += 512 )
          {
            *(_WORD *)((char *)VirtualAddress + k) = 0;
          }
        }
        v32 = v60;
        v21 = v45;
        if ( v60 )
        {
          if ( a1 )
          {
            v38 = (_QWORD *)(a1 + 48);
            v39 = 2LL;
            do
            {
              if ( *v38 == *(_QWORD *)(*v21 + 184) )
              {
                *v38 = 0LL;
              }
              ++v38;
              --v39;
            }
            while ( v39 );
          }
          ExReleaseResourceLite(*(PERESOURCE *)(*v21 + 16));
          v32 = 0;
        }
        v40 = inserted;
        if ( inserted )
        {
          ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
          RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a3 + 152), v40);
          ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
        }
        else if ( v54 )
        {
          HIWORD(v54[4 * v46 + 6]) |= 1u;
        }
      }
      else
      {
        if ( a1 )
        {
          v30 = (_QWORD *)(a1 + 48);
          v31 = 2LL;
          do
          {
            if ( *v30 == *(_QWORD *)(*(_QWORD *)(v52 + 280) + 184LL) )
            {
              *v30 = 0LL;
            }
            ++v30;
            --v31;
          }
          while ( v31 );
          v29 = Buffer + 2;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v52 + 280) + 16LL));
        v32 = 0;
        if ( inserted )
        {
          ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
          v33 = inserted;
          *((CLFS_LSN *)inserted + 2) = (CLFS_LSN)v29->Internal;
          v33[30] |= 1u;
          v34 = 0LL;
          if ( v22 )
          {
            v35 = ((v22 - 1) >> 9) + 1;
            do
            {
              *(_WORD *)&v33[2 * v34 + 36] = *((_WORD *)&Buffer[4].Internal + v34 + 2);
              v34 = (unsigned int)(v34 + 1);
              --v35;
            }
            while ( v35 );
          }
          ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
        }
        v21 = v45;
      }
    }
    else
    {
      v32 = v60;
    }
    if ( v55 )
    {
      CcUnpinData(v55);
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
    }
    if ( v32 )
    {
      if ( a1 )
      {
        v36 = (_QWORD *)(a1 + 48);
        do
        {
          if ( *v36 == *(_QWORD *)(*v21 + 184) )
          {
            *v36 = 0LL;
          }
          ++v36;
          --v51;
        }
        while ( v51 );
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*v21 + 16));
    }
    if ( v41 )
    {
      NtfsReleaseFcbEx(a1, (__int64)v53, 0);
    }
  }
}
