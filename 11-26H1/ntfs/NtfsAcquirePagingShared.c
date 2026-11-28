/*
 * XREFs of NtfsAcquirePagingShared @ 0x140127304
 * Callers:
 *     NtfsCommonRead @ 0x140019640 (NtfsCommonRead.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x14001FC20 (NtfsCheckCompressAndAcquirePagingResource.c)
 *     NtfsAcquireFileForCcFlush @ 0x140024890 (NtfsAcquireFileForCcFlush.c)
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     NtfsAcquireScbForReadAhead @ 0x14002B700 (NtfsAcquireScbForReadAhead.c)
 *     NtfsBypassIoStreamResume @ 0x1400C4378 (NtfsBypassIoStreamResume.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1400D1328 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsOffloadWrite @ 0x1400D5FF4 (NtfsOffloadWrite.c)
 *     NtfsCommonQueryInformation @ 0x140124670 (NtfsCommonQueryInformation.c)
 *     NtfsCopyReadA @ 0x140126B10 (NtfsCopyReadA.c)
 *     NtfsFastQueryStdInfo @ 0x1401274C0 (NtfsFastQueryStdInfo.c)
 *     NtfsCommonSetInformation @ 0x1401281E0 (NtfsCommonSetInformation.c)
 *     NtfsScanEntireBitmap @ 0x14013B0A0 (NtfsScanEntireBitmap.c)
 *     NtfsIssueBypassIo @ 0x14015A850 (NtfsIssueBypassIo.c)
 *     NtfsMdlReadA @ 0x1401A25C0 (NtfsMdlReadA.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1401CF8B8 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1402155B0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 *     NtfsCompleteMdl @ 0x140225604 (NtfsCompleteMdl.c)
 *     NtfsOffloadRead @ 0x140253A60 (NtfsOffloadRead.c)
 *     NtfsQueryBadRanges @ 0x14026EC0C (NtfsQueryBadRanges.c)
 *     NtfsFileLevelTrim @ 0x140282088 (NtfsFileLevelTrim.c)
 * Callees:
 *     NtfsReleasePagingRefCount @ 0x140041618 (NtfsReleasePagingRefCount.c)
 */

char __fastcall NtfsAcquirePagingShared(__int64 a1, __int64 a2, BOOLEAN a3, char *a4)
{
  char v7; // di
  char v8; // si
  __int64 v9; // rbx
  signed __int32 v10; // ebp
  BOOLEAN v11; // al
  struct _ERESOURCE *v13; // rcx
  int v14; // ebp
  _DWORD *v15; // rcx
  _DWORD *v16; // rcx
  signed __int32 v17; // r8d
  int v18; // eax
  struct _ERESOURCE *v19; // rcx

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
            goto LABEL_10;
        }
        else
        {
          if ( v7 )
          {
            if ( v8 )
            {
              if ( (*(_DWORD *)(a1 + 12) & 0x80000010) != 0 )
                v16 = *(_DWORD **)(a1 + 208);
              else
                v16 = 0LL;
              NtfsReleasePagingRefCount(v16, *(_QWORD *)(v9 + 104));
              v8 = 0;
            }
            else
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v9 + 112));
            }
            v7 = 0;
          }
          if ( !a3 )
            goto LABEL_10;
          KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v9 + 96) + 1432LL), Executive, 0, 0, 0LL);
        }
        if ( a4 )
        {
          v13 = *(struct _ERESOURCE **)(v9 + 112);
          if ( v13 == (struct _ERESOURCE *)(*(_QWORD *)(v9 + 104) + 280LL)
            && v13->ActiveEntries
            && !ExGetExclusiveWaiterCount(v13) )
          {
            v14 = _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v9 + 104) + 384LL), 1u);
            v8 = 1;
            if ( v14 < 0 )
              v7 = 1;
            v10 = v14 + 1;
          }
        }
      }
      while ( v7 );
      v11 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v9 + 112), a3);
      v7 = v11;
      if ( v8 )
        break;
      if ( !v11 )
        goto LABEL_10;
    }
    if ( !v11 )
      break;
    do
    {
      v17 = v10;
      v18 = _InterlockedCompareExchange(
              (volatile signed __int32 *)(*(_QWORD *)(v9 + 104) + 384LL),
              v10 + 0x80000000,
              v10);
      v10 = v18;
    }
    while ( v18 != v17 && v18 >= 0 );
    v19 = *(struct _ERESOURCE **)(v9 + 112);
    if ( v18 < 0 )
      ExReleaseResourceLite(v19);
    else
      ExSetResourceOwnerPointer(v19, (PVOID)((unsigned __int64)v19 | 3));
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
          *v15 |= 0x10000u;
      }
    }
  }
  return v7;
}
