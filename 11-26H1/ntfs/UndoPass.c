/*
 * XREFs of UndoPass @ 0x1401CEB7C
 * Callers:
 *     NtfsRestartVolume @ 0x140203D54 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1400116E0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsFreeRestartTableIndex @ 0x140020540 (NtfsFreeRestartTableIndex.c)
 *     NtfsPurgeCacheSection @ 0x14017AC08 (NtfsPurgeCacheSection.c)
 *     NtfsGetFirstRestartTable @ 0x1401BD1A0 (NtfsGetFirstRestartTable.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1401CF8B8 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsGetNextRestartTable @ 0x1401CFB40 (NtfsGetNextRestartTable.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1401CFB80 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsAbortTransaction @ 0x140239248 (NtfsAbortTransaction.c)
 */

_DWORD *__fastcall UndoPass(__int64 a1, __int64 a2)
{
  struct _ERESOURCE *v2; // rbp
  _DWORD *i; // rax
  unsigned __int16 *v6; // rcx
  unsigned int v7; // esi
  _DWORD *v8; // rbx
  _DWORD *result; // rax
  _DWORD *v10; // rbx
  __int64 v11; // rsi
  unsigned __int16 *v12; // rcx
  unsigned int v13; // ecx
  __int64 v14; // rdx
  _IO_STATUS_BLOCK IoStatus; // [rsp+30h] [rbp-18h] BYREF

  v2 = (struct _ERESOURCE *)(a2 + 1064);
  for ( i = NtfsGetFirstRestartTable(a2 + 1064); ; i = (_DWORD *)NtfsGetNextRestartTable(v2, v8) )
  {
    v8 = i;
    if ( !i )
      break;
    if ( *((_BYTE *)i + 4) == 1 && *((_QWORD *)i + 3) )
    {
      NtfsAbortTransaction(a1);
    }
    else
    {
      v6 = *(unsigned __int16 **)(a2 + 1272);
      if ( (v6[3] & 1) != 0 )
        v7 = ((int)i - (int)v6 - 24) / (unsigned int)*v6 + 1;
      else
        v7 = (_DWORD)i - *(_DWORD *)(a2 + 1272);
      ExAcquireResourceExclusiveLite(v2, 1u);
      NtfsFreeRestartTableIndex(a1, (__int64)v2, v7);
      ExReleaseResourceLite(v2);
    }
  }
  for ( result = NtfsGetFirstRestartTable(a2 + 832); ; result = (_DWORD *)NtfsGetNextRestartTable(a2 + 832, v10) )
  {
    v10 = result;
    if ( !result )
      break;
    IoStatus = 0LL;
    v11 = *(_QWORD *)(*((_QWORD *)result + 4) + 24LL);
    if ( v11 )
    {
      v12 = *(unsigned __int16 **)(a2 + 1040);
      v13 = (v12[3] & 1) != 0
          ? ((int)result - (int)v12 - 24) / (unsigned int)*v12 + 1
          : (_DWORD)result - *(_DWORD *)(a2 + 1040);
      if ( *(_DWORD *)(*(_QWORD *)(v11 + 288) + 4LL) == v13 )
      {
        NtfsPurgeFileRecordCache(a1);
        LOBYTE(v14) = 1;
        NtfsAcquireScbForLazyWrite(v11, v14);
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v11 + 288) + 16LL), 0LL, 0, &IoStatus);
        NtfsReleaseScbFromLazyWrite(v11);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
        if ( !NtfsPurgeCacheSection(a1, v11, 0LL, 0, 0) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000E5, 0x1E0CF1u);
          NtfsRaiseStatusInternal(a1, 3221225701LL, 0LL, 0LL, 1969393LL);
        }
      }
    }
  }
  return result;
}
