/*
 * XREFs of NtfsFreeFcbUsnRecord @ 0x14018D670
 * Callers:
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x14018CDE0 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfOpenFileProcessing @ 0x14018E6B0 (TxfOpenFileProcessing.c)
 *     NtfsTrimUsnJournal @ 0x1401D00D4 (NtfsTrimUsnJournal.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x14020A5E8 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfMarkObjectAsClfsLog @ 0x140262EDC (TxfMarkObjectAsClfsLog.c)
 * Callees:
 *     FsLibRangeTrackUninitialize @ 0x14011E174 (FsLibRangeTrackUninitialize.c)
 */

__int64 __fastcall NtfsFreeFcbUsnRecord(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  _QWORD *v4; // r9
  char *v5; // r8
  char *i; // rcx
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  _DWORD *v10; // rcx
  __int64 *v11; // rcx
  __int64 v12; // rdx
  __int64 **v13; // rax
  __int64 *v14; // rcx
  __int64 *v15; // rdx
  __int64 **v16; // rax

  result = *a2;
  v4 = 0LL;
  if ( !*(_QWORD *)(*a2 + 296) )
    return result;
  v5 = (char *)(a1 + 232);
  for ( i = (char *)(a1 + 232); *((_QWORD *)i + 1) != result; i = *(char **)i )
  {
    if ( !*(_QWORD *)i )
      goto LABEL_5;
    v4 = i;
  }
  if ( i == v5 )
  {
    *(_OWORD *)(i + 8) = 0LL;
    *(_OWORD *)(i + 24) = 0LL;
  }
  else
  {
    *v4 = *(_QWORD *)i;
    ExFreePoolWithTag(i, 0);
  }
LABEL_5:
  if ( *(_QWORD *)(*(_QWORD *)(*a2 + 296) + 32LL) )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*a2 + 96) + 1992LL));
    v11 = (__int64 *)(*(_QWORD *)(*a2 + 296) + 32LL);
    v12 = *v11;
    if ( *v11 )
    {
      if ( *(__int64 **)(v12 + 8) != v11 )
        goto LABEL_27;
      v13 = *(__int64 ***)(*(_QWORD *)(*a2 + 296) + 40LL);
      if ( *v13 != v11 )
        goto LABEL_27;
      *v13 = (__int64 *)v12;
      *(_QWORD *)(v12 + 8) = v13;
      v14 = (__int64 *)(*(_QWORD *)(*a2 + 296) + 16LL);
      v15 = (__int64 *)*v14;
      if ( *v14 )
      {
        if ( (__int64 *)v15[1] == v14 )
        {
          v16 = *(__int64 ***)(*(_QWORD *)(*a2 + 296) + 24LL);
          if ( *v16 == v14 )
          {
            *v16 = v15;
            v15[1] = (__int64)v16;
            *(_QWORD *)(*(_QWORD *)(*a2 + 296) + 16LL) = 0LL;
            goto LABEL_26;
          }
        }
LABEL_27:
        __fastfail(3u);
      }
    }
LABEL_26:
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*a2 + 96) + 1992LL));
  }
  v7 = *a2;
  --*(_DWORD *)(*(_QWORD *)(*a2 + 296) + 4LL);
  v8 = *(_QWORD *)(v7 + 296);
  if ( !*(_DWORD *)(v8 + 4) )
  {
    v9 = *(_QWORD *)(v8 + 48);
    if ( v9 )
    {
      if ( (*(_DWORD *)(v9 + 144) & 1) != 0 )
        FsLibRangeTrackUninitialize(v9);
      v10 = *(_DWORD **)(*(_QWORD *)(v7 + 296) + 48LL);
      if ( (v10[36] & 8) == 0 )
        ExFreePoolWithTag(v10, 0);
    }
    ExFreePoolWithTag(*(PVOID *)(v7 + 296), 0);
    *(_QWORD *)(v7 + 296) = 0LL;
  }
  result = *a2;
  *(_QWORD *)(*a2 + 296) = 0LL;
  return result;
}
