/*
 * XREFs of NtfsAcquirePagingShared
 * Callers:
 *     NtfsAcquireFileForCcFlush
 *     NtfsAcquireScbForLazyWrite
 *     NtfsAcquireScbForReadAhead
 *     NtfsBypassIoStreamResume
 *     NtfsCheckCompressAndAcquirePagingResource
 *     NtfsCommonQueryInformation
 *     NtfsCommonRead
 *     NtfsCommonSetInformation
 *     NtfsCommonWrite
 *     NtfsCompleteMdl
 *     NtfsCopyReadA
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsFastQueryStdInfo
 *     NtfsFileLevelTrim
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsIssueBypassIo
 *     NtfsMdlReadA
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 *     NtfsQueryBadRanges
 *     NtfsQueryDaxExtentsInternal
 *     NtfsScanEntireBitmap
 * Callees:
 *     NtfsReleasePagingRefCount
 */

char __fastcall NtfsAcquirePagingShared(__int64 a1, __int64 a2, BOOLEAN a3, char *a4)
{
  char v7; // di
  char v8; // si
  __int64 v9; // rbx
  signed __int32 v10; // ebp
  BOOLEAN v11; // al
  _ERESOURCE *v13; // rcx
  int v14; // ebp
  _DWORD *v15; // rcx
  __int64 v16; // r8
  _DWORD *v17; // rcx
  signed __int32 v18; // r8d
  int v19; // eax
  _ERESOURCE *v20; // rcx

  v7 = 0;
  v8 = 0;
  v9 = 0LL;
  v10 = 0;
  if ( *(_WORD *)a2 == 1794 )
  {
    v9 = a2;
  }
  else if ( *(_QWORD *)(a2 + 16) )
  {
    v9 = *(_QWORD *)(a2 + 184);
  }
  while ( 1 )
  {
    while ( 1 )
    {
      do
      {
        if ( (*(_DWORD *)(v9 + 16) & 0x200) == 0
          || a1
          && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 16LL) & 0x40000000) != 0)
          || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v9 + 96) + 2160LL)) )
        {
          if ( v7 )
          {
            goto LABEL_10;
          }
        }
        else
        {
          if ( v7 )
          {
            if ( v8 )
            {
              if ( (*(_DWORD *)(a1 + 12) & 0x80000010) != 0 )
              {
                v17 = *(_DWORD **)(a1 + 208);
              }
              else
              {
                v17 = 0LL;
              }
              NtfsReleasePagingRefCount(v17, *(_QWORD *)(v9 + 104), v16);
              v8 = 0;
            }
            else
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v9 + 112));
            }
            v7 = 0;
          }
          if ( !a3 )
          {
            goto LABEL_10;
          }
          KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v9 + 96) + 1432LL), Executive, 0, 0, 0LL);
        }
        if ( a4 )
        {
          v13 = *(_ERESOURCE **)(v9 + 112);
          if ( v13 == (_ERESOURCE *)(*(_QWORD *)(v9 + 104) + 280LL)
            && v13->ActiveEntries
            && !ExGetExclusiveWaiterCount(v13) )
          {
            v14 = _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v9 + 104) + 384LL), 1u);
            v8 = 1;
            if ( v14 < 0 )
            {
              v7 = 1;
            }
            v10 = v14 + 1;
          }
        }
      }
      while ( v7 );
      v11 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v9 + 112), a3);
      v7 = v11;
      if ( v8 )
      {
        break;
      }
      if ( !v11 )
      {
        goto LABEL_10;
      }
    }
    if ( !v11 )
    {
      break;
    }
    do
    {
      v18 = v10;
      v19 = _InterlockedCompareExchange(
              (volatile signed __int32 *)(*(_QWORD *)(v9 + 104) + 384LL),
              v10 + 0x80000000,
              v10);
      v10 = v19;
    }
    while ( v19 != v18 && v19 >= 0 );
    v20 = *(_ERESOURCE **)(v9 + 112);
    if ( v19 < 0 )
    {
      ExReleaseResourceLite(v20);
    }
    else
    {
      ExSetResourceOwnerPointer(v20, (PVOID)((unsigned __int64)v20 | 3));
    }
  }
  if ( _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v9 + 104) + 384LL)) == 0x80000000
    && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v9 + 104) + 384LL), 0, 0x80000000) == 0x80000000 )
  {
    ExReleaseResourceForThreadLite(*(PERESOURCE *)(v9 + 112), *(_QWORD *)(v9 + 112) | 3LL);
  }
  v8 = 0;
LABEL_10:
  if ( a4 )
  {
    *a4 = v8;
    if ( v8 )
    {
      v15 = *(_DWORD **)(a1 + 208);
      if ( v15 )
      {
        if ( (*(_DWORD *)(a1 + 12) & 0x80000010) != 0 )
        {
          *v15 |= 0x10000u;
        }
      }
    }
  }
  return v7;
}
