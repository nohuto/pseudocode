/*
 * XREFs of NtOfsUpdateRecord @ 0x1C01E36D0
 * Callers:
 *     NtfsGetOwnerId @ 0x1C0107EE8 (NtfsGetOwnerId.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C019042C (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01912C0 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteUnusedIds @ 0x1C0191F7C (NtfsDeleteUnusedIds.c)
 *     NtfsMarkUserLimit @ 0x1C0192FC0 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C01935A4 (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C019466C (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateFileQuota @ 0x1C01949A0 (NtfsUpdateFileQuota.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C0194F74 (NtfsUpdateQuotaDefaults.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPinMappedData @ 0x1C00B4918 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     FindFirstIndexEntry @ 0x1C00C3F80 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00C4630 (ReadIndexBuffer.c)
 *     FindNextIndexEntry @ 0x1C00C89E0 (FindNextIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C00DE5B0 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C00F435C (NtfsReinitializeIndexContext.c)
 */

void __fastcall NtOfsUpdateRecord(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, __int64 a7)
{
  __int64 v10; // rdx
  void *v11; // rcx
  __int64 v12; // rax
  unsigned __int16 *v13; // r12
  __int64 *v14; // rbx
  __int64 v15; // rbx
  unsigned __int16 *v16; // r12
  __int64 *v17; // r13
  __int64 v18; // rdx
  char v19; // cl
  __int64 v20; // r8
  __int64 v21; // rdx
  char v22; // cl
  __int64 v23; // r9
  int v24; // [rsp+70h] [rbp-208h]
  __int64 v25; // [rsp+78h] [rbp-200h]
  __int64 v26; // [rsp+88h] [rbp-1F0h]
  __int64 v27; // [rsp+90h] [rbp-1E8h]
  __int64 FileOffset[46]; // [rsp+C0h] [rbp-1B8h] BYREF

  v24 = 1;
  v27 = *(_QWORD *)(a2 + 176);
  memset(FileOffset, 0, sizeof(FileOffset));
  memset(FileOffset, 0, 0x58uLL);
  FileOffset[12] = (__int64)&FileOffset[14];
  LOWORD(FileOffset[41]) = 3;
  if ( a6 && *(_DWORD *)(a6 + 4) && *(_DWORD *)a6 == *(_DWORD *)(a2 + 652) )
  {
    if ( a7 )
    {
      v10 = *(_QWORD *)(a7 + 16);
      v11 = *(void **)(a7 + 24);
      FileOffset[14] = (__int64)v11;
      *(_QWORD *)(a7 + 24) = 0LL;
      v12 = *(_QWORD *)(a6 + 8);
      FileOffset[19] = v12;
    }
    else
    {
      FileOffset[19] = *(_QWORD *)(a6 + 8);
      ReadIndexBuffer((__int64)a1, a2, *(_QWORD *)(a6 + 16), 2, 0LL, (LARGE_INTEGER)&FileOffset[14]);
      v10 = FileOffset[15];
      v12 = FileOffset[19];
      v11 = (void *)FileOffset[14];
    }
    v25 = v10;
    if ( *(_QWORD *)(a6 + 8) == v12 )
    {
      v13 = (unsigned __int16 *)(v10 + *(unsigned int *)(a6 + 4));
      if ( (unsigned int)v13[1] < *(_DWORD *)(a4 + 16) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741820, 2950538);
        NtfsRaiseStatusInternal((__int64)a1, -1073741820, 0, 0, 2950538LL);
      }
      v14 = (__int64 *)((char *)v13 + *v13);
      NtfsPinMappedData(
        (__int64)a1,
        a2,
        (LARGE_INTEGER)(*(_QWORD *)(v10 + 16) << *(_BYTE *)(a2 + 677)),
        *(_DWORD *)(a2 + 672),
        (PVOID *)&FileOffset[14]);
      NtfsWriteLog(
        (__int64)a1,
        a2,
        (void *)FileOffset[14],
        34,
        *(__int64 **)(a4 + 24),
        *(_DWORD *)(a4 + 16),
        34,
        v14,
        *(_DWORD *)(a4 + 16),
        *(_QWORD *)(v25 + 16) << *(_BYTE *)(a2 + 677),
        0,
        *(_DWORD *)(a6 + 4),
        *(_DWORD *)(a2 + 672));
      memmove((char *)v13 + *v13, *(const void **)(a4 + 24), *(unsigned int *)(a4 + 16));
      if ( a7 )
      {
        *(_QWORD *)(a7 + 24) = FileOffset[14];
        FileOffset[14] = 0LL;
      }
      goto LABEL_33;
    }
    if ( v11 )
    {
      CcUnpinData(v11);
      FileOffset[14] = 0LL;
    }
  }
  do
  {
    FindFirstIndexEntry(a1, a2, a4, (__int64)FileOffset);
    if ( !FindNextIndexEntry((__int64)a1, a2, a4, 0, 0, (__int64)FileOffset, 0, 0LL) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741198, 2950847);
      NtfsRaiseStatusInternal((__int64)a1, -1073741198, 0, 0, 2950847LL);
    }
    v15 = FileOffset[38];
    v16 = *(unsigned __int16 **)(FileOffset[38] + 24);
    if ( (unsigned int)v16[1] < *(_DWORD *)(a4 + 16) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741820, 2950676);
      NtfsRaiseStatusInternal((__int64)a1, -1073741820, 0, 0, 2950676LL);
    }
    v17 = (__int64 *)((char *)v16 + *v16);
    if ( FileOffset[38] == FileOffset[12] )
    {
      if ( FileOffset[6] )
      {
        v19 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 476LL);
        v20 = *(unsigned int *)(FileOffset[4] + 16);
      }
      else
      {
        v18 = *(_QWORD *)(a2 + 168);
        v19 = *(_BYTE *)(*(_QWORD *)(v18 + 88) + 476LL);
        v20 = *(unsigned int *)(v18 + 8);
      }
      NtfsPinMappedData(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 48LL),
        (LARGE_INTEGER)(v20 << v19),
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 344LL),
        (PVOID *)&FileOffset[2]);
      if ( FileOffset[6] )
      {
        v22 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 476LL);
        v23 = *(unsigned int *)(FileOffset[4] + 16);
      }
      else
      {
        v21 = *(_QWORD *)(a2 + 168);
        v22 = *(_BYTE *)(*(_QWORD *)(v21 + 88) + 476LL);
        v23 = *(unsigned int *)(v21 + 8);
      }
      NtfsWriteLog(
        (__int64)a1,
        *(_QWORD *)(v27 + 48),
        (void *)FileOffset[2],
        33,
        *(__int64 **)(a4 + 24),
        *(_DWORD *)(a4 + 16),
        33,
        v17,
        *(_DWORD *)(a4 + 16),
        v23 << v22,
        LOWORD(FileOffset[0]) - LOWORD(FileOffset[1]),
        (_WORD)v16 - LOWORD(FileOffset[0]),
        *(_DWORD *)(v27 + 344));
      if ( a6 )
        *(_DWORD *)(a6 + 4) = 0;
    }
    else
    {
      v26 = *(_QWORD *)(FileOffset[38] + 8);
      NtfsPinMappedData(
        (__int64)a1,
        a2,
        (LARGE_INTEGER)(*(_QWORD *)(v26 + 16) << *(_BYTE *)(a2 + 677)),
        *(_DWORD *)(a2 + 672),
        (PVOID *)FileOffset[38]);
      NtfsWriteLog(
        (__int64)a1,
        a2,
        *(void **)v15,
        34,
        *(__int64 **)(a4 + 24),
        *(_DWORD *)(a4 + 16),
        34,
        v17,
        *(_DWORD *)(a4 + 16),
        *(_QWORD *)(v26 + 16) << *(_BYTE *)(a2 + 677),
        0,
        *(_WORD *)(v15 + 24) - v26,
        *(_DWORD *)(a2 + 672));
      if ( a6 )
      {
        *(_DWORD *)a6 = *(_DWORD *)(a2 + 652);
        *(_DWORD *)(a6 + 4) = *(_DWORD *)(v15 + 24) - *(_DWORD *)(v15 + 8);
        *(_QWORD *)(a6 + 8) = *(_QWORD *)(*(_QWORD *)(v15 + 8) + 8LL);
        *(_QWORD *)(a6 + 16) = *(_QWORD *)(*(_QWORD *)(v15 + 8) + 16LL);
      }
    }
    memmove((char *)v16 + *v16, *(const void **)(a4 + 24), *(unsigned int *)(a4 + 16));
    NtfsReinitializeIndexContext(a1, (__int64)FileOffset);
    a4 += 32LL;
    --v24;
  }
  while ( v24 );
LABEL_33:
  NtfsCleanupIndexContext((__int64)a1, (__int64)FileOffset);
}
