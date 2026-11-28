/*
 * XREFs of NtfsUpdateFileNameInIndex @ 0x1C00B42E4
 * Callers:
 *     NtfsUpdateFileNameInParent @ 0x1C00B395C (NtfsUpdateFileNameInParent.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01D2098 (TxfRedoUndoFcbInfoUpdateFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinMappedData @ 0x1C00B4918 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     FindFirstIndexEntry @ 0x1C00C3F80 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00C4630 (ReadIndexBuffer.c)
 *     FindNextIndexEntry @ 0x1C00C89E0 (FindNextIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C00DE5B0 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C00F435C (NtfsReinitializeIndexContext.c)
 *     NtfsAttachCorruption_Connect @ 0x1C0169698 (NtfsAttachCorruption_Connect.c)
 */

char __fastcall NtfsUpdateFileNameInIndex(
        __int64 a1,
        __int64 a2,
        int a3,
        const void *a4,
        __int64 a5,
        char a6,
        __int64 a7)
{
  char v11; // r15
  int v12; // r9d
  __int64 v13; // r15
  __int64 v14; // r13
  __int64 v15; // rdx
  char v16; // cl
  __int64 v17; // r8
  __int64 v18; // rdx
  char v19; // cl
  __int64 v20; // r10
  __int64 v21; // rbx
  unsigned int v22; // ebx
  unsigned __int16 i; // dx
  unsigned __int64 v24; // rdi
  void *v25; // rcx
  struct _ERESOURCE *v27; // rcx
  __int64 FileOffset; // [rsp+28h] [rbp-230h]
  int v29; // [rsp+50h] [rbp-208h]
  __int64 v30; // [rsp+78h] [rbp-1E0h]
  __int64 v31; // [rsp+78h] [rbp-1E0h]
  __int64 v32; // [rsp+88h] [rbp-1D0h]
  __int64 v33[46]; // [rsp+A0h] [rbp-1B8h] BYREF

  v30 = *(_QWORD *)(a2 + 176);
  v11 = 1;
  memset(v33, 0, sizeof(v33));
  memset(v33, 0, 0x58uLL);
  v33[12] = (__int64)&v33[14];
  LOWORD(v33[41]) = 3;
  if ( a7 && *(_DWORD *)(a7 + 4) && *(_DWORD *)a7 == *(_DWORD *)(a2 + 652) )
  {
    v33[19] = *(_QWORD *)(a7 + 8);
    ReadIndexBuffer(a1, a2, 0LL, (LARGE_INTEGER)&v33[14]);
    if ( *(_QWORD *)(a7 + 8) == v33[19] )
    {
      v21 = v33[15];
      v32 = v33[15] + *(unsigned int *)(a7 + 4);
      NtfsPinMappedData(
        a1,
        a2,
        *(_QWORD *)(v33[15] + 16) << *(_BYTE *)(a2 + 677),
        *(unsigned int *)(a2 + 672),
        &v33[14]);
      NtfsWriteLog(
        a1,
        a2,
        v33[14],
        20,
        (__int64)a4,
        56,
        20,
        v32 + 24,
        56,
        *(_QWORD *)(v21 + 16) << *(_BYTE *)(a2 + 677),
        0,
        v32 - v21,
        *(_DWORD *)(a2 + 672));
      memmove((void *)(v32 + 24), a4, 0x38uLL);
      goto LABEL_25;
    }
    NtfsReinitializeIndexContext(a1, v33);
  }
  FindFirstIndexEntry(a1, a2, a3, (__int64)v33);
  v11 = 0;
  if ( (unsigned __int8)FindNextIndexEntry(a1, a2, 0, (__int64)v33, 0, 0LL) )
  {
    v13 = v33[38];
    v14 = *(_QWORD *)(v33[38] + 24);
    if ( v33[38] == v33[12] )
    {
      if ( v33[6] )
      {
        v16 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 476LL);
        v17 = *(unsigned int *)(v33[4] + 16);
      }
      else
      {
        v15 = *(_QWORD *)(a2 + 168);
        v16 = *(_BYTE *)(*(_QWORD *)(v15 + 88) + 476LL);
        v17 = *(unsigned int *)(v15 + 8);
      }
      NtfsPinMappedData(
        a1,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 48LL),
        v17 << v16,
        *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 344LL),
        &v33[2]);
      if ( v33[6] )
      {
        v19 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 476LL);
        v20 = *(unsigned int *)(v33[4] + 16);
      }
      else
      {
        v18 = *(_QWORD *)(a2 + 168);
        v19 = *(_BYTE *)(*(_QWORD *)(v18 + 88) + 476LL);
        v20 = *(unsigned int *)(v18 + 8);
      }
      NtfsWriteLog(
        a1,
        *(_QWORD *)(v30 + 48),
        v33[2],
        19,
        (__int64)a4,
        56,
        19,
        v14 + 24,
        56,
        v20 << v19,
        LOWORD(v33[0]) - LOWORD(v33[1]),
        v14 - LOWORD(v33[0]),
        *(_DWORD *)(v30 + 344));
      if ( a7 )
        *(_DWORD *)(a7 + 4) = 0;
    }
    else
    {
      v31 = *(_QWORD *)(v33[38] + 8);
      NtfsPinMappedData(a1, a2, *(_QWORD *)(v31 + 16) << *(_BYTE *)(a2 + 677), *(unsigned int *)(a2 + 672), v33[38]);
      NtfsWriteLog(
        a1,
        a2,
        *(_QWORD *)v13,
        20,
        (__int64)a4,
        56,
        20,
        v14 + 24,
        56,
        *(_QWORD *)(v31 + 16) << *(_BYTE *)(a2 + 677),
        0,
        *(_WORD *)(v13 + 24) - v31,
        *(_DWORD *)(a2 + 672));
      if ( a7 )
      {
        *(_DWORD *)a7 = *(_DWORD *)(a2 + 652);
        *(_DWORD *)(a7 + 4) = *(_DWORD *)(v13 + 24) - *(_DWORD *)(v13 + 8);
        *(_QWORD *)(a7 + 8) = *(_QWORD *)(*(_QWORD *)(v13 + 8) + 8LL);
        *(_QWORD *)(a7 + 16) = *(_QWORD *)(*(_QWORD *)(v13 + 8) + 16LL);
      }
    }
    memmove((void *)(v14 + 24), a4, 0x38uLL);
    v11 = 1;
  }
  else if ( !a6 )
  {
    NtfsAttachCorruption_Connect(
      a1,
      *(_DWORD *)(a2 + 168) + 8,
      1312279,
      v12,
      *(_QWORD *)(a2 + 168) + 8LL,
      FileOffset,
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256),
      *(_QWORD *)(a2 + 168) + 8LL,
      v29,
      a5);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x10F00140617LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1312279);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1312279LL);
  }
LABEL_25:
  if ( (v33[41] & 0x10000) != 0 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
    WORD1(v33[41]) &= ~1u;
  }
  if ( v33[44] )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
    --*(_DWORD *)(v33[44] + 28);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
    if ( *(_WORD *)v33[44] == 1794 )
      v27 = (struct _ERESOURCE *)(*(_QWORD *)(v33[44] + 96) + 64LL);
    else
      v27 = *(struct _ERESOURCE **)(v33[44] + 8);
    ExReleaseResourceLite(v27);
    v33[44] = 0LL;
  }
  v22 = 0;
  for ( i = v33[41]; v22 < i; ++v22 )
  {
    v24 = (unsigned __int64)v22 << 6;
    v25 = *(void **)(v24 + v33[12]);
    if ( v25 )
    {
      CcUnpinData(v25);
      *(_QWORD *)(v24 + v33[12]) = 0LL;
      i = v33[41];
    }
  }
  if ( (__int64 *)v33[12] != &v33[14] )
    ExFreePoolWithTag((PVOID)v33[12], 0);
  if ( v33[2] )
  {
    CcUnpinData((PVOID)v33[2]);
    v33[2] = 0LL;
  }
  if ( v33[5] )
  {
    CcUnpinData((PVOID)v33[5]);
    v33[5] = 0LL;
  }
  if ( v33[9] )
    CcUnpinData((PVOID)v33[9]);
  return v11;
}
