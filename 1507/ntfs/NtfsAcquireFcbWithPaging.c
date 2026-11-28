/*
 * XREFs of NtfsAcquireFcbWithPaging @ 0x1C000F720
 * Callers:
 *     NtfsTryOpenFcb @ 0x1C008D988 (NtfsTryOpenFcb.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0090CA4 (NtfsAcquireParentForSystemFile.c)
 *     NtfsCommonSetEa @ 0x1C0099950 (NtfsCommonSetEa.c)
 *     NtfsCommonSetInformation @ 0x1C009F590 (NtfsCommonSetInformation.c)
 *     NtfsOpenFcbById @ 0x1C00A16B0 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00A2810 (NtfsOpenFile.c)
 *     NtfsOpenSubdirectory @ 0x1C00A43B0 (NtfsOpenSubdirectory.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsCommonClose @ 0x1C00C8E30 (NtfsCommonClose.c)
 *     NtfsFindStartingNode @ 0x1C00CF870 (NtfsFindStartingNode.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00D0560 (NtfsFindPrefixHashEntry.c)
 *     NtfsFindPrefix @ 0x1C00D2550 (NtfsFindPrefix.c)
 *     NtfsCreateOrGetObjectId @ 0x1C00F171C (NtfsCreateOrGetObjectId.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C01013BC (NtfsWriteUsnCloseRecord.c)
 *     NtfsBuildNormalizedName2 @ 0x1C016C984 (NtfsBuildNormalizedName2.c)
 *     NtfsCheckForSection @ 0x1C0178910 (NtfsCheckForSection.c)
 *     NtfsDeleteReparsePoint @ 0x1C017956C (NtfsDeleteReparsePoint.c)
 *     NtfsReadRawEncrypted @ 0x1C0181214 (NtfsReadRawEncrypted.c)
 *     NtfsSetReparsePoint @ 0x1C0188250 (NtfsSetReparsePoint.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C0189664 (NtfsSetZeroOnDeallocate.c)
 *     NtfsWriteUsnReason @ 0x1C018C964 (NtfsWriteUsnReason.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0199280 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0199F98 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C019BD2C (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C019D95C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C019E788 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfThawRmForSnapshot @ 0x1C01B7E78 (TxfThawRmForSnapshot.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001ADE0 (NtfsUnlockFsRtlHeader.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsAcquireFcbWithPaging(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v5; // r14
  __int64 v6; // r12
  _QWORD *v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rsi
  unsigned __int8 v10; // bp
  char v11; // r12
  BOOLEAN v12; // dl
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  __int64 v20; // rcx
  int v21; // [rsp+30h] [rbp-48h]
  _QWORD *v22; // [rsp+38h] [rbp-40h]
  bool v23; // [rsp+80h] [rbp+8h]

  v21 = a4 & 2;
  v5 = a1;
  v23 = (a4 & 2) == 0 && ((a4 & 4) != 0 || (*(_DWORD *)(a1 + 8) & 1) != 0);
  v6 = *(_QWORD *)(a1 + 56);
  v22 = (_QWORD *)(a1 + 40);
  v7 = (_QWORD *)(a1 + 40);
  v8 = 2LL;
  do
  {
    v9 = *v7;
    if ( *v7 )
    {
      NtfsReleasePagingResourcePriv(a1, *v7);
      v18 = (_QWORD *)(v5 + 40);
      a1 = 2LL;
      do
      {
        if ( *v18 == v9 )
          *v18 = 0LL;
        ++v18;
        --a1;
      }
      while ( a1 );
    }
    ++v7;
    --v8;
  }
  while ( v8 );
  v10 = 0;
  if ( v6 )
  {
    NtfsUnlockFsRtlHeader(v5, v6);
    *(_QWORD *)(v5 + 56) = 0LL;
  }
  v11 = 0;
  while ( (*(_DWORD *)(v5 + 4) & 0x10000) == 0 || !*(_QWORD *)(a2 + 104) )
  {
LABEL_10:
    if ( (a4 & 0x10) == 0 )
    {
      v10 = NtfsAcquireExclusiveFcb(v5);
      if ( !v10 )
        goto LABEL_39;
      goto LABEL_18;
    }
    if ( (a4 & 2) != 0 )
      goto LABEL_12;
    if ( (a4 & 4) != 0 )
    {
      v12 = 1;
      goto LABEL_13;
    }
    if ( (*(_DWORD *)(v5 + 8) & 1) == 0 )
LABEL_12:
      v12 = 0;
    else
      v12 = 1;
LABEL_13:
    if ( *(_WORD *)a2 == 1794 )
      v13 = a2;
    else
      v13 = *(_QWORD *)(a2 + 168);
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v13 + 96) + 64LL), v12) )
    {
      if ( (a4 & 2) == 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 1902305LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 3221225688LL, 1902307LL);
        NtfsRaiseStatusInternal(v5, -1073741608, 0, 0, 1902307LL);
        __debugbreak();
      }
      v10 = 0;
LABEL_39:
      if ( v11 )
      {
        NtfsReleasePagingResourcePriv(v14, a2);
        v19 = v22;
        v20 = 2LL;
        do
        {
          if ( *v19 == a2 )
            *v19 = 0LL;
          ++v19;
          --v20;
        }
        while ( v20 );
      }
      return v10;
    }
    if ( *(_QWORD *)(a2 + 72) )
      ++*(_WORD *)(a2 + 32);
LABEL_18:
    if ( (*(_DWORD *)(v5 + 4) & 0x10000) == 0 || v11 || !*(_QWORD *)(a2 + 104) )
      return 1;
    v10 = 0;
    NtfsReleaseFcb(v5, a2);
  }
  if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(1794LL, a2, v23) )
  {
    v16 = 0LL;
    v17 = (_QWORD *)(v5 + 40);
    while ( *v17 && *v17 != a2 )
    {
      v16 = (unsigned int)(v16 + 1);
      ++v17;
      if ( (unsigned int)v16 >= 2 )
        goto LABEL_33;
    }
    *(_QWORD *)(v5 + 8 * v16 + 40) = a2;
LABEL_33:
    v11 = 1;
    goto LABEL_10;
  }
  if ( !v21 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v5, 3221225688LL, 1901832LL);
    NtfsRaiseStatusInternal(v5, -1073741608, 0, 0, 1901832LL);
    __debugbreak();
  }
  return v10;
}
