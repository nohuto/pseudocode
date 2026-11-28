/*
 * XREFs of NtfsAcquireParentForSystemFile @ 0x140247608
 * Callers:
 *     NtfsFindStartingNode @ 0x1401A2D80 (NtfsFindStartingNode.c)
 *     NtfsOpenFcbById @ 0x140208440 (NtfsOpenFcbById.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x14000F260 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbWithPaging @ 0x14001D060 (NtfsReleaseFcbWithPaging.c)
 *     NtfsGetNextParentLcb @ 0x14001E410 (NtfsGetNextParentLcb.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x140130510 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 *     NtfsCreateLcb @ 0x1401B49C0 (NtfsCreateLcb.c)
 *     NtfsLookupPrimaryLink @ 0x140217D50 (NtfsLookupPrimaryLink.c)
 */

__int16 *__fastcall NtfsAcquireParentForSystemFile(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  _QWORD *NextParentLcb; // rax
  char v7; // r15
  char v8; // r12
  __int64 Fcb; // rax
  __int64 v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int16 *Scb; // r13
  __int64 v14; // rcx
  __int64 v15; // [rsp+80h] [rbp-C0h] BYREF
  int v16; // [rsp+88h] [rbp-B8h]
  __int64 v17; // [rsp+90h] [rbp-B0h]
  __int128 v18; // [rsp+98h] [rbp-A8h] BYREF
  _QWORD v19[12]; // [rsp+A8h] [rbp-98h] BYREF
  char v20; // [rsp+158h] [rbp+18h]

  v4 = 0LL;
  NextParentLcb = NtfsGetNextParentLcb(a1, a2, 0LL);
  if ( NextParentLcb )
  {
    v4 = NextParentLcb[3];
  }
  else if ( *(_DWORD *)(a2 + 8) > 0xBu )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x8000) != 0 )
      v4 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 96LL);
  }
  else
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 32LL);
  }
  if ( !v4 || NtfsDebugDisableInMemorySystemFileParentLookup )
  {
    v15 = 0LL;
    v18 = 0LL;
    v17 = 0LL;
    v7 = 0;
    v20 = 0;
    v16 = 0;
    memset(v19, 0, 0x58uLL);
    v8 = 1;
    NtfsLookupPrimaryLink(a1, a2, v19, &v15);
    Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 104), 0LL);
    v10 = Fcb;
    v17 = Fcb;
    if ( (*(_DWORD *)(a2 + 4) & 0x100) != 0
      && ((*(_DWORD *)(Fcb + 4) & 0x100) == 0 || (*(_DWORD *)(a2 + 4) & 0x8000) != 0) )
    {
      if ( !NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 3) )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 28));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
        v7 = 1;
        NtfsCleanupAttributeContext(v11, v19);
        v8 = 0;
        NtfsReleaseFcbWithPaging(a1, a2);
        NtfsAcquireExclusiveFcb(a1, v10, 0LL, 5);
        NtfsAcquireFcbWithPaging(a1, a2, 0LL, 8);
      }
      v20 = 1;
    }
    else if ( !NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 3) )
    {
      NtfsCleanupAttributeContext(v12, v19);
      v8 = 0;
      NtfsAcquireExclusiveFcb(a1, v10, 0LL, 5);
    }
    ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 28));
    if ( v7 )
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 28));
    ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
    Scb = NtfsCreateScb(a1, v10, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
    if ( !Scb[328] )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *((_QWORD *)Scb + 23), (__int64)Scb, 0, 0LL, 0LL, (_OWORD *)Scb + 41);
    if ( !v8 )
    {
      memset(v19, 0, 0x58uLL);
      NtfsLookupPrimaryLink(a1, a2, v19, &v15);
    }
    *((_QWORD *)&v18 + 1) = v15 + 66;
    LOWORD(v18) = 2 * *(unsigned __int8 *)(v15 + 64);
    WORD1(v18) = v18;
    NtfsCreateLcb(a1, (__int64)Scb, a2, (const void **)&v18, *(_BYTE *)(v15 + 65), 0LL);
    NtfsCleanupAttributeContext(v14, v19);
    if ( !v20 )
      NtfsReleaseFcbEx(a1, v10, 0);
    return Scb;
  }
  else
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x100) != 0
      && ((*(_DWORD *)(*(_QWORD *)(v4 + 184) + 4LL) & 0x100) == 0 || (*(_DWORD *)(a2 + 4) & 0x8000) != 0)
      && !NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v4 + 184), 0LL, 3) )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 28));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      NtfsReleaseFcbWithPaging(a1, a2);
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v4 + 184), 0LL, 1);
      NtfsAcquireFcbWithPaging(a1, a2, 0LL, 8);
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 28));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
    }
    return (__int16 *)v4;
  }
}
