/*
 * XREFs of NtfsCreateOrGetObjectId @ 0x140188BF0
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireFcbWithPaging @ 0x14000F260 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbWithPaging @ 0x14001D060 (NtfsReleaseFcbWithPaging.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsCommitCurrentTransaction @ 0x14016A3A0 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x14016A700 (NtfsWriteUsnJournalChanges.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x140187E2C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsGetObjectIdInternal @ 0x140189810 (NtfsGetObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x140189DD8 (NtfsSetObjectIdInternal.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1402892EC (NtfsSetObjectIdExtendedInfoInternal.c)
 */

__int64 __fastcall NtfsCreateOrGetObjectId(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r15
  __int64 v6; // rbx
  __int64 v7; // r15
  __int64 v8; // rcx
  __int64 v9; // r13
  int v10; // eax
  int v11; // eax
  _OWORD *v12; // r14
  unsigned int ObjectIdInternal; // eax
  unsigned int v14; // ebx
  __int64 v15; // r14
  __int64 v16; // rdx
  __int64 v17; // rdx
  unsigned int v18; // eax
  unsigned int v19; // r8d
  unsigned int v21; // r8d
  unsigned int v22; // r8d
  __int64 v23; // rcx
  unsigned int v24; // [rsp+34h] [rbp-A4h]
  __int64 v25; // [rsp+38h] [rbp-A0h]
  __int64 v26; // [rsp+48h] [rbp-90h]
  __int64 v27; // [rsp+50h] [rbp-88h]
  UUID Uuid[4]; // [rsp+60h] [rbp-78h] BYREF

  memset(Uuid, 0, sizeof(Uuid));
  v4 = a2[23];
  v26 = v4;
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  v27 = v6;
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v8 = *(_QWORD *)(v6 + 192);
    v25 = v8;
    v9 = *(_QWORD *)(v6 + 184);
    v10 = *(_DWORD *)(v8 + 4);
    if ( (v10 & 1) == 0 && (!v7 || *(_BYTE *)(v7 + 88) != 4 || (v10 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
    if ( !v7 )
      goto LABEL_75;
    v11 = *(unsigned __int8 *)(v7 + 88);
  }
  else
  {
    v8 = 0LL;
    v25 = 0LL;
    v7 = 0LL;
    v9 = 0LL;
    v11 = 1;
  }
  if ( (unsigned int)(v11 - 2) > 1 )
  {
LABEL_75:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x350336u);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v22 = 3474231;
    goto LABEL_74;
  }
  if ( v7 && (*(_DWORD *)(v7 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x350342u);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v22 = 3474243;
    goto LABEL_74;
  }
  if ( !*(_QWORD *)(v8 + 160) )
  {
    v14 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 0x35034Du);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741156, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v21 = 3474254;
LABEL_72:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v21);
    return v14;
  }
  v12 = (_OWORD *)a2[3];
  if ( v12 )
    goto LABEL_10;
  v23 = a2[1];
  if ( !v23 )
  {
    v14 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x350366u);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v21 = 3474279;
    goto LABEL_72;
  }
  if ( (*(_BYTE *)(v23 + 10) & 5) != 0 )
  {
    v12 = *(_OWORD **)(v23 + 24);
  }
  else
  {
    v12 = MmMapLockedPagesSpecifyCache((PMDL)v23, 0, MmCached, 0LL, 0, 0x40000010u);
    v4 = v26;
  }
  if ( !v12 )
  {
    v14 = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x350360u);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v21 = 3474273;
    goto LABEL_72;
  }
LABEL_10:
  if ( *(_DWORD *)(v4 + 8) < 0x40u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x350370u);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v22 = 3474289;
LABEL_74:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v22);
    return 3221225485LL;
  }
  *(_DWORD *)(a1 + 272) = *(_DWORD *)(v7 + 100);
  NtfsAcquireFcbWithPaging(a1, v9, v6, 0);
  if ( (*(_DWORD *)(v6 + 512) & 0x10000) != 0 )
  {
    v14 = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      v19 = 3474314;
      goto LABEL_43;
    }
    goto LABEL_51;
  }
  ObjectIdInternal = NtfsGetObjectIdInternal(a1);
  v14 = ObjectIdInternal;
  if ( ObjectIdInternal != -1073741072 )
  {
    if ( !ObjectIdInternal && RtlCompareMemory(v12 + 1, VirtualAddress, 0x30uLL) == 48 )
    {
      if ( (*(_DWORD *)(v25 + 4) & 0x2000000) != 0 )
      {
        v14 = -1073741662;
        if ( NtfsStatusDebugFlags )
        {
          v19 = 3474452;
          goto LABEL_43;
        }
        goto LABEL_51;
      }
      v12[1] = *(_OWORD *)(v25 + 4944);
      v12[2] = *v12;
      v14 = NtfsSetObjectIdExtendedInfoInternal(a1);
      if ( !v14 )
        NtfsUpdateFileTimestampsForChange(v9, v7, 0);
    }
LABEL_15:
    if ( !v14 )
      *(_QWORD *)(*(_QWORD *)(a1 + 112) + 56LL) = 64LL;
    v15 = *(_QWORD *)(a1 + 144);
    if ( a1 != v15 && *(_BYTE *)(a1 + 32) == 3 )
      v15 = a1;
    v16 = *(unsigned int *)(v15 + 24);
    if ( (int)v16 < 0 )
      NtfsRaiseStatusInternal(a1, v16, 0LL, 0LL, 0LL);
    if ( (v14 & 0x80000000) != 0 && *(_DWORD *)(v15 + 28) )
      NtfsRaiseStatusInternal(a1, v14, 0LL, 0LL, 0LL);
    if ( *(_DWORD *)(a1 + 256) || *(_DWORD *)(a1 + 260) )
    {
      NtfsWriteUsnJournalChanges(a1);
      NtfsCommitCurrentTransaction(a1);
      v17 = *(unsigned int *)(v15 + 24);
      if ( (int)v17 < 0 )
        NtfsRaiseStatusInternal(a1, v17, 0LL, 0LL, 0LL);
    }
    goto LABEL_51;
  }
  v18 = 0;
  while ( 1 )
  {
    v24 = v18 + 1;
    NtfsPurgeFileRecordCache(a1);
    NtfsReleaseFcbWithPaging(a1, v9);
    ExUuidCreate(Uuid);
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, v9, v27, 0);
    if ( (*(_DWORD *)(v27 + 512) & 0x10000) != 0 )
    {
      v14 = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_51;
      v19 = 3474373;
      goto LABEL_43;
    }
    v14 = NtfsGetObjectIdInternal(a1);
    if ( v14 == -1073741072 )
      break;
LABEL_34:
    if ( v14 == -1073741635 )
    {
      v18 = v24;
      if ( v24 <= 0x10 )
        continue;
    }
    goto LABEL_15;
  }
  if ( (*(_DWORD *)(v25 + 4) & 0x2000000) == 0 )
  {
    Uuid[1] = *(UUID *)(v25 + 4944);
    Uuid[2] = Uuid[0];
    Uuid[3] = 0LL;
    v14 = NtfsSetObjectIdInternal(a1, v9, 1);
    if ( !v14 )
    {
      *v12 = Uuid[0];
      v12[1] = Uuid[1];
      v12[2] = Uuid[2];
      v12[3] = Uuid[3];
      NtfsUpdateFileTimestampsForChange(v9, v7, 0);
    }
    goto LABEL_34;
  }
  v14 = -1073741662;
  if ( !NtfsStatusDebugFlags )
    goto LABEL_51;
  v19 = 3474388;
LABEL_43:
  NtfsStatusTraceAndDebugInternal(0LL, v14, v19);
LABEL_51:
  if ( NtfsStatusDebugFlags
    && v14
    && v14 != 294
    && v14 - 298 > 1
    && v14 < 0xFFFFFFED
    && v14 != -1073741608
    && v14 != -1073741802
    && v14 != -1073741807
    && v14 + 2147483643 > 1
    && v14 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v14, 0x350442u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v14, a2 != 0LL, (v14 & 0x80000000) == 0);
  return v14;
}
