/*
 * XREFs of NtfsAcquireFcbWithPaging @ 0x14000F260
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1400EA514 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400EB230 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400ED028 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400EE000 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsCommonSetInformation @ 0x1401281E0 (NtfsCommonSetInformation.c)
 *     NtfsTryOpenFcb @ 0x14014D9D0 (NtfsTryOpenFcb.c)
 *     NtfsCommonClose @ 0x140167CB0 (NtfsCommonClose.c)
 *     NtfsCreateOrGetObjectId @ 0x140188BF0 (NtfsCreateOrGetObjectId.c)
 *     NtfsFindPrefixHashEntry @ 0x140198FD0 (NtfsFindPrefixHashEntry.c)
 *     NtfsFindStartingNode @ 0x1401A2D80 (NtfsFindStartingNode.c)
 *     NtfsFindPrefix @ 0x1401A9E90 (NtfsFindPrefix.c)
 *     NtfsOpenFile @ 0x140205BA0 (NtfsOpenFile.c)
 *     NtfsOpenFcbById @ 0x140208440 (NtfsOpenFcbById.c)
 *     NtfsSetReparsePointEx @ 0x14022F82C (NtfsSetReparsePointEx.c)
 *     NtfsSetReparsePoint @ 0x14022FC4C (NtfsSetReparsePoint.c)
 *     TxfThawRmForSnapshot @ 0x14023CAF0 (TxfThawRmForSnapshot.c)
 *     NtfsAcquireParentForSystemFile @ 0x140247608 (NtfsAcquireParentForSystemFile.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 *     NtfsOpenSubdirectory @ 0x140267774 (NtfsOpenSubdirectory.c)
 *     NtfsWriteUsnCloseRecord @ 0x14026D1C8 (NtfsWriteUsnCloseRecord.c)
 *     NtfsCheckForSection @ 0x14026FA9C (NtfsCheckForSection.c)
 *     NtfsReadRawEncrypted @ 0x140277284 (NtfsReadRawEncrypted.c)
 *     NtfsSetZeroOnDeallocate @ 0x140281048 (NtfsSetZeroOnDeallocate.c)
 *     NtfsWriteUsnReason @ 0x14028EDA0 (NtfsWriteUsnReason.c)
 *     NtfsCommonSetEa @ 0x1402975D0 (NtfsCommonSetEa.c)
 *     NtfsDeleteReparsePoint @ 0x14029A2BC (NtfsDeleteReparsePoint.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1402A1700 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseRangeInternal @ 0x14000E840 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 */

__int64 __fastcall NtfsAcquireFcbWithPaging(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v7; // rdi
  __int64 *v8; // r14
  __int64 v9; // r15
  __int64 v10; // r13
  char v11; // r15
  __int64 v12; // rcx
  unsigned __int8 v13; // di
  __int64 v15; // rcx
  _QWORD *v16; // rax
  _QWORD *v17; // rdx
  _QWORD *v18; // rcx
  _QWORD *v19; // rdi
  _QWORD *v20; // r14
  _QWORD *v21; // rsi
  _QWORD *j; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  _QWORD *v25; // rcx
  struct _ERESOURCE *v26; // rcx
  BOOLEAN v27; // dl
  __int64 v28; // rcx
  __int64 v29; // rdi
  BOOLEAN v30; // si
  __int64 i; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  BOOLEAN v36; // [rsp+88h] [rbp+20h]

  if ( (a4 & 2) != 0 )
    goto LABEL_2;
  if ( (a4 & 4) != 0 )
  {
    v36 = 1;
    goto LABEL_3;
  }
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
LABEL_2:
    v36 = 0;
  else
    v36 = 1;
LABEL_3:
  v7 = *(_QWORD *)(a1 + 64);
  v8 = (__int64 *)(a1 + 48);
  v9 = 2LL;
  do
  {
    v10 = *v8;
    if ( *v8 )
    {
      if ( *(_WORD *)v10 == 1794 )
        v33 = *v8;
      else
        v33 = *(_QWORD *)(v10 + 184);
      ExReleaseResourceLite(*(PERESOURCE *)(v33 + 112));
      if ( *(_QWORD *)(a1 + 48) == v10 )
        *(_QWORD *)(a1 + 48) = 0LL;
      if ( *(_QWORD *)(a1 + 56) == v10 )
        *(_QWORD *)(a1 + 56) = 0LL;
    }
    ++v8;
    --v9;
  }
  while ( v9 );
  if ( v7 )
  {
    *(_QWORD *)(a1 + 64) = 0LL;
    FsRtlReleaseEofLock(v7 + 120, v7 + 160);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 80) )
  {
    NtfsReleaseRangeInternal((int *)(a1 + 72));
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  v11 = 0;
  while ( 2 )
  {
    if ( (*(_DWORD *)(a1 + 4) & 0x10000) == 0 || !*(_QWORD *)(a2 + 112) )
      goto LABEL_12;
    v29 = 0LL;
    v30 = 0;
    if ( *(_WORD *)a2 == 1794 )
    {
      v29 = a2;
    }
    else if ( *(_QWORD *)(a2 + 16) )
    {
      v29 = *(_QWORD *)(a2 + 184);
    }
    while ( (*(_DWORD *)(v29 + 16) & 0x200) != 0
         && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
         && (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 16LL) & 0x40000000) == 0
         && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v29 + 96) + 2160LL)) )
    {
      if ( v30 )
        ExReleaseResourceLite(*(PERESOURCE *)(v29 + 112));
      if ( !v36 )
      {
LABEL_82:
        if ( (a4 & 2) == 0 )
        {
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1902350LL);
          __debugbreak();
        }
        return 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v29 + 96) + 1432LL), Executive, 0, 0, 0LL);
LABEL_81:
      v30 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v29 + 112), v36);
      if ( !v30 )
        goto LABEL_82;
    }
    if ( !v30 )
      goto LABEL_81;
    for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
    {
      v32 = *(_QWORD *)(a1 + 8 * i + 48);
      if ( !v32 || v32 == a2 )
      {
        *(_QWORD *)(a1 + 8 * i + 48) = a2;
        break;
      }
    }
    v11 = 1;
LABEL_12:
    if ( (a4 & 0x10) != 0 )
    {
      if ( (a4 & 2) != 0 )
      {
        v27 = 0;
      }
      else if ( (a4 & 4) != 0 )
      {
        v27 = 1;
      }
      else
      {
        v27 = *(_BYTE *)(a1 + 12) & 1;
      }
      if ( *(_WORD *)a2 == 1794 )
        v28 = a2;
      else
        v28 = *(_QWORD *)(a2 + 184);
      if ( ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v28 + 104) + 64LL), v27) )
      {
        if ( *(_QWORD *)(a2 + 80) )
          ++*(_WORD *)(a2 + 32);
        v13 = 1;
      }
      else
      {
        if ( (a4 & 2) == 0 )
        {
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1902846LL);
          __debugbreak();
        }
        v13 = 0;
      }
    }
    else
    {
      v13 = NtfsAcquireExclusiveFcb(a1, a2, a3, a4 | 1u);
    }
    if ( v13 )
    {
      if ( (*(_DWORD *)(a1 + 4) & 0x10000) == 0 || v11 || !*(_QWORD *)(a2 + 112) )
        return v13;
      v15 = *(_QWORD *)(a2 + 80);
      v16 = (_QWORD *)(a2 + 80);
      if ( !v15 )
        goto LABEL_49;
      if ( *(_WORD *)(a2 + 32) != 1 )
        goto LABEL_48;
      if ( !*(_DWORD *)(a1 + 28) )
      {
        if ( *(_QWORD **)(v15 + 8) != v16 || (v17 = *(_QWORD **)(a2 + 88), (_QWORD *)*v17 != v16) )
LABEL_99:
          __fastfail(3u);
        *v17 = v15;
        *(_QWORD *)(v15 + 8) = v17;
        *v16 = 0LL;
        v18 = *(_QWORD **)(a1 + 280);
        if ( v18 == (_QWORD *)(a1 + 280) )
          goto LABEL_46;
        v19 = 0LL;
        while ( v18 != (_QWORD *)(a1 + 280) )
        {
          if ( *((_WORD *)v18 - 4) == 1831 )
          {
            v19 = v18 - 1;
            break;
          }
          v18 = (_QWORD *)*v18;
        }
        if ( !v19 )
        {
LABEL_46:
          if ( *(int *)(a2 + 176) < 0 )
            *(_DWORD *)(a1 + 436) &= ~0x8000u;
LABEL_48:
          --*(_WORD *)(a2 + 32);
LABEL_49:
          if ( *(_WORD *)a2 == 1794 )
            v26 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
          else
            v26 = *(struct _ERESOURCE **)(a2 + 8);
          ExReleaseResourceLite(v26);
          continue;
        }
        v20 = (_QWORD *)(a1 + 280);
        while ( 2 )
        {
          v21 = 0LL;
          if ( (_QWORD *)*v20 != v20 )
          {
            for ( j = (_QWORD *)v19[1]; j != v20; j = (_QWORD *)*j )
            {
              if ( *((_WORD *)j - 4) == 1831 )
              {
                v21 = j - 1;
                break;
              }
            }
          }
          v23 = v19[10];
          if ( v23 )
          {
            if ( *(_QWORD *)(v23 + 184) == a2 )
            {
              if ( (*(_DWORD *)(v23 + 200) & 0x2000) != 0 || (*(_DWORD *)(v23 + 512) & 0x4040) != 0 )
              {
                if ( *(_DWORD *)(v23 + 256) == 256 && (*(_DWORD *)(v23 + 512) & 0x40) != 0 )
                  *(_DWORD *)(v23 + 256) = 0;
                v34 = v19[10];
                if ( (*(_DWORD *)(v34 + 200) & 0x2000) != 0 || (*(_DWORD *)(v34 + 512) & 0x4000) != 0 )
                {
                  if ( (*(_DWORD *)(v34 + 200) & 0x2000) != 0 )
                    _InterlockedAnd((volatile signed __int32 *)(v34 + 200), 0xFFFFDFFF);
                  *(_DWORD *)(v19[10] + 512LL) &= ~0x4000u;
                }
              }
              FsRtlAcquireHeaderMutex(v19[10] + 120LL, v19[10] + 160LL);
              *(_QWORD *)(v19[10] + 496LL) = 0LL;
              FsRtlReleaseHeaderMutex(v19[10] + 120LL, v19[10] + 160LL);
              goto LABEL_41;
            }
          }
          else
          {
LABEL_41:
            v24 = v19[1];
            if ( *(_QWORD **)(v24 + 8) != v19 + 1 )
              goto LABEL_99;
            v25 = (_QWORD *)v19[2];
            if ( (_QWORD *)*v25 != v19 + 1 )
              goto LABEL_99;
            *v25 = v24;
            *(_QWORD *)(v24 + 8) = v25;
            if ( v19 != (_QWORD *)(a1 + 552) )
              ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v19);
          }
          v19 = v21;
          if ( !v21 )
            goto LABEL_46;
          continue;
        }
      }
      continue;
    }
    break;
  }
  if ( v11 )
  {
    NtfsReleasePagingResourcePriv(v12, a2);
    if ( *(_QWORD *)(a1 + 48) == a2 )
      *(_QWORD *)(a1 + 48) = 0LL;
    if ( *(_QWORD *)(a1 + 56) == a2 )
      *(_QWORD *)(a1 + 56) = 0LL;
  }
  return v13;
}
