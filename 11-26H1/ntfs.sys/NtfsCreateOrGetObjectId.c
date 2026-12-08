/*
 * XREFs of NtfsCreateOrGetObjectId
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireFcbWithPaging
 *     NtfsCommitCurrentTransaction
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetObjectIdInternal
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbWithPaging
 *     NtfsSetObjectIdExtendedInfoInternal
 *     NtfsSetObjectIdInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForChange
 *     NtfsWriteUsnJournalChanges
 */

__int64 __fastcall NtfsCreateOrGetObjectId(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  PFILE_OBJECT FileObject; // r15
  __int64 FsContext; // rbx
  __int64 FsContext2; // r15
  __int64 v8; // rcx
  __int64 v9; // r13
  int v10; // eax
  int v11; // eax
  _OWORD *p_Type; // r14
  unsigned int ObjectIdInternal; // eax
  unsigned int v14; // ebx
  __int64 v15; // r14
  int v16; // edx
  int v17; // edx
  unsigned int v18; // eax
  unsigned int v19; // r8d
  unsigned int v21; // r8d
  unsigned int v22; // r8d
  PMDL MdlAddress; // rcx
  unsigned int v24; // [rsp+34h] [rbp-A4h]
  __int64 v25; // [rsp+38h] [rbp-A0h]
  _IO_STACK_LOCATION *v26; // [rsp+48h] [rbp-90h]
  __int64 v27; // [rsp+50h] [rbp-88h]
  UUID Uuid[4]; // [rsp+60h] [rbp-78h] BYREF

  memset(Uuid, 0, sizeof(Uuid));
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v26 = CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  v27 = FsContext;
  if ( FsContext )
  {
    FsContext2 = (__int64)FileObject->FsContext2;
    v8 = *(_QWORD *)(FsContext + 192);
    v25 = v8;
    v9 = *(_QWORD *)(FsContext + 184);
    v10 = *(_DWORD *)(v8 + 4);
    if ( (v10 & 1) == 0 && (!FsContext2 || *(_BYTE *)(FsContext2 + 88) != 4 || (v10 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    if ( !FsContext2 )
    {
      goto LABEL_75;
    }
    v11 = *(unsigned __int8 *)(FsContext2 + 88);
  }
  else
  {
    v8 = 0LL;
    v25 = 0LL;
    FsContext2 = 0LL;
    v9 = 0LL;
    v11 = 1;
  }
  if ( (unsigned int)(v11 - 2) > 1 )
  {
LABEL_75:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x350336u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v22 = 3474231;
    goto LABEL_74;
  }
  if ( FsContext2 && (*(_DWORD *)(FsContext2 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x350342u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v22 = 3474243;
    goto LABEL_74;
  }
  if ( !*(_QWORD *)(v8 + 160) )
  {
    v14 = -1073741156;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 0x35034Du);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741156, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v14;
    }
    v21 = 3474254;
LABEL_72:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v21);
    return v14;
  }
  p_Type = &a2->AssociatedIrp.MasterIrp->Type;
  if ( p_Type )
  {
    goto LABEL_10;
  }
  MdlAddress = a2->MdlAddress;
  if ( !MdlAddress )
  {
    v14 = -1073741592;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x350366u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v14;
    }
    v21 = 3474279;
    goto LABEL_72;
  }
  if ( (MdlAddress->MdlFlags & 5) != 0 )
  {
    p_Type = MdlAddress->MappedSystemVa;
  }
  else
  {
    p_Type = MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000010u);
    CurrentStackLocation = v26;
  }
  if ( !p_Type )
  {
    v14 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x350360u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v14;
    }
    v21 = 3474273;
    goto LABEL_72;
  }
LABEL_10:
  if ( CurrentStackLocation->Parameters.Read.Length < 0x40 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x350370u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v22 = 3474289;
LABEL_74:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v22);
    return 3221225485LL;
  }
  *(_DWORD *)(a1 + 272) = *(_DWORD *)(FsContext2 + 100);
  NtfsAcquireFcbWithPaging(a1, v9, FsContext, 0);
  if ( (*(_DWORD *)(FsContext + 512) & 0x10000) != 0 )
  {
    v14 = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      v19 = 3474314;
      goto LABEL_43;
    }
    goto LABEL_51;
  }
  ObjectIdInternal = NtfsGetObjectIdInternal((_QWORD *)a1, v9, 1, p_Type);
  v14 = ObjectIdInternal;
  if ( ObjectIdInternal != -1073741072 )
  {
    if ( !ObjectIdInternal && RtlCompareMemory(p_Type + 1, VirtualAddress, 0x30uLL) == 48 )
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
      p_Type[1] = *(_OWORD *)(v25 + 4944);
      p_Type[2] = *p_Type;
      v14 = NtfsSetObjectIdExtendedInfoInternal((_QWORD *)a1, v9, v25, p_Type + 1);
      if ( !v14 )
      {
        NtfsUpdateFileTimestampsForChange(v9, FsContext2, 0);
      }
    }
LABEL_15:
    if ( !v14 )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 112) + 56LL) = 64LL;
    }
    v15 = *(_QWORD *)(a1 + 144);
    if ( a1 != v15 && *(_BYTE *)(a1 + 32) == 3 )
    {
      v15 = a1;
    }
    v16 = *(_DWORD *)(v15 + 24);
    if ( v16 < 0 )
    {
      NtfsRaiseStatusInternal(a1, v16, 0, 0, 0LL);
    }
    if ( (v14 & 0x80000000) != 0 && *(_DWORD *)(v15 + 28) )
    {
      NtfsRaiseStatusInternal(a1, v14, 0, 0, 0LL);
    }
    if ( *(_DWORD *)(a1 + 256) || *(_DWORD *)(a1 + 260) )
    {
      NtfsWriteUsnJournalChanges(a1);
      NtfsCommitCurrentTransaction(a1);
      v17 = *(_DWORD *)(v15 + 24);
      if ( v17 < 0 )
      {
        NtfsRaiseStatusInternal(a1, v17, 0, 0, 0LL);
      }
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
      {
        goto LABEL_51;
      }
      v19 = 3474373;
      goto LABEL_43;
    }
    v14 = NtfsGetObjectIdInternal((_QWORD *)a1, v9, 1, p_Type);
    if ( v14 == -1073741072 )
    {
      break;
    }
LABEL_34:
    if ( v14 == -1073741635 )
    {
      v18 = v24;
      if ( v24 <= 0x10 )
      {
        continue;
      }
    }
    goto LABEL_15;
  }
  if ( (*(_DWORD *)(v25 + 4) & 0x2000000) == 0 )
  {
    Uuid[1] = *(UUID *)(v25 + 4944);
    Uuid[2] = Uuid[0];
    Uuid[3] = 0LL;
    v14 = NtfsSetObjectIdInternal(a1, v9, v25, Uuid, 1);
    if ( !v14 )
    {
      *p_Type = Uuid[0];
      p_Type[1] = Uuid[1];
      p_Type[2] = Uuid[2];
      p_Type[3] = Uuid[3];
      NtfsUpdateFileTimestampsForChange(v9, FsContext2, 0);
    }
    goto LABEL_34;
  }
  v14 = -1073741662;
  if ( !NtfsStatusDebugFlags )
  {
    goto LABEL_51;
  }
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
