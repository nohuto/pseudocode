/*
 * XREFs of NtfsDeleteAllocation
 * Callers:
 *     NtfsChangeAttributeValue
 *     NtfsChangeVolumeSize
 *     NtfsCommonCleanup
 *     NtfsDeallocateRecord
 *     NtfsDeleteAllocationFromRecord
 *     NtfsEncryptDecryptOnline
 *     NtfsFileLevelTrim
 *     NtfsPrepareComplexBuffers
 *     NtfsReplaceAttribute
 *     NtfsSetAllocationInfo
 *     NtfsSetCompression
 *     NtfsSetEndOfFileInfo
 *     NtfsSetSparse
 *     NtfsSetupUsnJournal
 *     NtfsShuffleFile
 *     NtfsStreamRename
 *     NtfsWriteRawEncrypted
 *     NtfsZeroData
 *     NtfsZeroRangeInStream
 *     NtOfsDeleteAttribute
 *     NtOfsDeleteIndex
 *     TxfMakeRmLive
 *     TxfPrepareToMoveAttribute
 *     TxfRedoRenameStream
 *     TxfUndoRenameStream
 * Callees:
 *     __security_check_cookie
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCreateInternalAttributeStream
 *     NtfsDeleteAllocationInternal
 *     NtfsGetNextNtfsMcbEntry
 *     NtfsLookupLastNtfsMcbEntry
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsNumberOfRunsInRange
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsSetCcFileSizes
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileQuota
 */

ULONG __fastcall NtfsDeleteAllocation(
        __int64 a1,
        _FILE_OBJECT *a2,
        _CC_FILE_SIZES *a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7)
{
  unsigned int *QuadPart; // r12
  __int64 v8; // rdi
  unsigned int v9; // r15d
  __int64 v10; // rsi
  LONG HighPart; // eax
  LARGE_INTEGER ValidDataLength; // rdx
  LARGE_INTEGER v15; // rax
  LONGLONG v16; // r9
  __int64 v17; // r12
  unsigned __int64 v18; // r8
  char v19; // r15
  __int64 v20; // rdx
  LARGE_INTEGER AllocationSize; // rax
  char v22; // al
  __int64 v23; // r15
  _FILE_OBJECT *v24; // r9
  unsigned int LowPart; // edx
  ULONG v26; // r8d
  LARGE_INTEGER v27; // rcx
  __int128 v28; // xmm1
  LARGE_INTEGER v29; // xmm0_8
  char v31; // [rsp+50h] [rbp-71h]
  ULONG v32; // [rsp+54h] [rbp-6Dh] BYREF
  unsigned __int64 v33; // [rsp+58h] [rbp-69h] BYREF
  ULONG v34; // [rsp+60h] [rbp-61h] BYREF
  int v35; // [rsp+64h] [rbp-5Dh]
  int v36[2]; // [rsp+68h] [rbp-59h] BYREF
  __int64 v37; // [rsp+70h] [rbp-51h] BYREF
  unsigned __int64 v38; // [rsp+78h] [rbp-49h] BYREF
  LONGLONG v39; // [rsp+80h] [rbp-41h] BYREF
  __int64 v40; // [rsp+88h] [rbp-39h] BYREF
  unsigned int *v41; // [rsp+90h] [rbp-31h]
  PFILE_OBJECT FileObject; // [rsp+98h] [rbp-29h]
  _CC_FILE_SIZES v43; // [rsp+A0h] [rbp-21h] BYREF

  QuadPart = (unsigned int *)a3[8].AllocationSize.QuadPart;
  v8 = 0LL;
  v33 = 0LL;
  v9 = 1;
  v37 = 0LL;
  v10 = a4;
  v34 = 0;
  v40 = 0LL;
  v32 = 0;
  v31 = 0;
  *(_QWORD *)v36 = 0LL;
  v39 = 0LL;
  v38 = 0LL;
  HighPart = a3[18].ValidDataLength.HighPart;
  FileObject = a2;
  v41 = QuadPart;
  v35 = 1;
  if ( HighPart )
  {
    v9 = (HighPart + QuadPart[120]) >> QuadPart[122];
    v35 = v9;
    if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
    {
      v10 = -v9 & (unsigned __int64)((int)(v9 - 1) + a4);
    }
  }
  NtfsSnapshotScb((_QWORD *)a1, (__int64)a3);
  ValidDataLength = a3[20].ValidDataLength;
  if ( ValidDataLength.QuadPart && (*(_DWORD *)(a3[7].ValidDataLength.QuadPart + 4) & 4) == 0 )
  {
    if ( v10 < *(_QWORD *)(ValidDataLength.QuadPart + 64) )
    {
      *(_QWORD *)(ValidDataLength.QuadPart + 64) = v10;
    }
    v15 = a3[20].ValidDataLength;
    if ( a5 > *(_QWORD *)(v15.QuadPart + 72) )
    {
      *(_QWORD *)(v15.QuadPart + 72) = a5;
    }
  }
  while ( 2 )
  {
    if ( !a3[1].AllocationSize.HighPart || !a7 )
    {
      goto LABEL_11;
    }
    if ( v8 )
    {
      if ( v31 && a5 == 0x7FFFFFFFFFFFFFFFLL )
      {
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 68391LL);
      }
    }
    else
    {
      v8 = a5;
      if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v8 = (a3[1].AllocationSize.QuadPart >> *((_BYTE *)QuadPart + 488)) - 1;
      }
      v31 = 1;
      a6 = 1;
    }
    v8 -= QuadPart[100];
    if ( v8 >= v10 )
    {
      if ( a3[18].ValidDataLength.HighPart && a5 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v8 = -v9 & (unsigned __int64)((int)(v9 - 1) + v8);
      }
    }
    else
    {
LABEL_11:
      v8 = v10;
    }
    v16 = v8 - 1;
    if ( !v8 )
    {
      v16 = 0LL;
    }
    NtfsPreloadAllocationInternal(a1, (__int64)a3, 0, v16, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    if ( NtfsLookupLastNtfsMcbEntry((__int64)&a3[16].ValidDataLength, (LONGLONG *)v36, &v39)
      && NtfsLookupNtfsMcbEntryWithSyncFlag(
           (LONGLONG)&a3[16].ValidDataLength,
           *(__int64 *)v36,
           0LL,
           0LL,
           0LL,
           0LL,
           &v37,
           &v34)
      && (unsigned __int8)NtfsGetNextNtfsMcbEntry(
                            (__int64)&a3[16].ValidDataLength,
                            &v37,
                            0,
                            (LONGLONG *)v36,
                            &v39,
                            (PLONGLONG)&v38)
      && *(__int64 *)v36 < v8 )
    {
      v8 = *(_QWORD *)v36;
      if ( *(__int64 *)v36 >= v10 )
      {
        if ( a3[18].ValidDataLength.HighPart && a5 == 0x7FFFFFFFFFFFFFFFLL )
        {
          v8 = -v9 & (*(_QWORD *)v36 + (int)(v9 - 1));
        }
      }
      else
      {
        v8 = v10;
      }
    }
    v17 = a5;
    do
    {
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag((LONGLONG)&a3[16].ValidDataLength, v8, 0LL, 0LL, 0LL, 0LL, &v37, &v34) )
      {
        AllocationSize.LowPart = (unsigned int)v41;
        if ( a3 != *((_CC_FILE_SIZES **)v41 + 11) )
        {
          break;
        }
      }
      v18 = v8;
      v33 = v8;
      v32 = -1;
      if ( a7 )
      {
        v22 = NtfsLookupNtfsMcbEntryWithSyncFlag((LONGLONG)&a3[16].ValidDataLength, v17, 0LL, 0LL, 0LL, 0LL, &v40, &v32);
        v23 = v40;
        if ( !v22 )
        {
          NtfsNumberOfRunsInRange((__int64)&a3[16].ValidDataLength, v40, &v32);
        }
        if ( v37 != v23 || v32 - v34 > 0x80 )
        {
          if ( v32 < 0x80 )
          {
            v26 = 0;
          }
          else
          {
            v26 = v32 - 128;
          }
          v32 = v26;
          NtfsGetNextNtfsMcbEntry((__int64)&a3[16].ValidDataLength, &v40, v26, (LONGLONG *)&v33, &v39, (PLONGLONG)&v38);
          v19 = 1;
          v31 = 1;
          v18 = -v35 & v33;
          a6 = 1;
          v33 = v18;
          goto LABEL_24;
        }
        v18 = v33;
      }
      v19 = a6;
LABEL_24:
      if ( (a3[21].FileSize.LowPart & 0x80u) != 0 && a5 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v20 = a3[7].ValidDataLength.QuadPart;
        v38 = (v18 << *((_BYTE *)v41 + 488)) - a3[1].AllocationSize.QuadPart;
        if ( *(_QWORD *)(v20 + 120) )
        {
          if ( (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
          {
            NtfsUpdateFileQuota(a1, v20, (__int64 *)&v38, 1, 0);
            v18 = v33;
          }
        }
      }
      NtfsDeleteAllocationInternal((_DWORD *)a1, (__int64)a3, v18, a5, v19);
      if ( v31 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        v17 = v33 - 1;
      }
      AllocationSize.LowPart = -1;
      if ( a5 == 0x7FFFFFFFFFFFFFFFLL && FileObject )
      {
        v24 = FileObject;
        if ( FileObject->SectionObjectPointer != (PSECTION_OBJECT_POINTERS)(a3[12].AllocationSize.QuadPart + 16) && a1 )
        {
          NtfsCreateInternalAttributeStream(a1, 0LL, 0LL);
          v24 = (_FILE_OBJECT *)a3[11].ValidDataLength.QuadPart;
        }
        AllocationSize = a3[12].AllocationSize;
        if ( *(_QWORD *)(AllocationSize.QuadPart + 24) )
        {
          if ( (a3[21].FileSize.LowPart & 1) != 0 )
          {
            v27 = a3[8].AllocationSize;
            v28 = *(_OWORD *)&a3[1].AllocationSize.LowPart;
            v29 = a3[1].ValidDataLength;
            *(_OWORD *)&v43.AllocationSize.LowPart = v28;
            v43.ValidDataLength = v29;
            v43.AllocationSize.QuadPart = v28 - *(_QWORD *)(v27.QuadPart + 1952);
            v43.FileSize.QuadPart = *((_QWORD *)&v28 + 1) - *(_QWORD *)(v27.QuadPart + 1952);
            AllocationSize.LowPart = NtfsSetCcFileSizes(v24, (__int64)a3, &v43);
          }
          else
          {
            AllocationSize.LowPart = CcSetFileSizesEx(v24, a3 + 1);
            LowPart = AllocationSize.LowPart;
            if ( (AllocationSize.LowPart & 0x80000000) != 0 && a3[9].AllocationSize.HighPart )
            {
              ExRaiseStatus(AllocationSize.LowPart);
            }
            if ( NtfsStatusDebugFlags )
            {
              if ( AllocationSize.LowPart )
              {
                if ( AllocationSize.LowPart != 294 )
                {
                  AllocationSize.LowPart -= 298;
                  if ( AllocationSize.LowPart > 1
                    && LowPart < 0xFFFFFFED
                    && LowPart != -1073741608
                    && LowPart != -1073741802
                    && LowPart != -1073741807 )
                  {
                    AllocationSize.LowPart = LowPart + 2147483643;
                    if ( LowPart + 2147483643 > 1 && LowPart != 259 )
                    {
                      AllocationSize.LowPart = NtfsStatusTraceAndDebugInternal(0LL, LowPart, 0x516ADu);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    while ( v33 != v8 );
    if ( v8 != v10 )
    {
      v9 = v35;
      QuadPart = v41;
      continue;
    }
    return AllocationSize.LowPart;
  }
}
