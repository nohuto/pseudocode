/*
 * XREFs of NtfsSetObjectIdInternal @ 0x140189DD8
 * Callers:
 *     NtfsCreateOrGetObjectId @ 0x140188BF0 (NtfsCreateOrGetObjectId.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1401895C0 (NtfsSetFsVolumeObjectIdInfo.c)
 *     NtfsSetTunneledData @ 0x14018B4C0 (NtfsSetTunneledData.c)
 *     NtfsSetObjectId @ 0x140275360 (NtfsSetObjectId.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x140133720 (NtfsCreateAttributeWithValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtOfsAddRecords @ 0x14018A870 (NtOfsAddRecords.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 */

__int64 __fastcall NtfsSetObjectIdInternal(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4, char a5)
{
  unsigned int v9; // r14d
  __int64 v10; // r8
  char v11; // r13
  __int64 v12; // rcx
  __int64 v13; // rcx
  void *TargetContext; // rcx
  signed int v15; // ebx
  unsigned int v16; // r8d
  __int64 v17; // r8
  __int64 v18; // rax
  struct _ERESOURCE *v19; // rcx
  unsigned int i; // eax
  __int64 v22; // r8
  _QWORD *v23; // rax
  __int64 v24; // rcx
  PSTRING NormalizedParentName; // [rsp+28h] [rbp-1C0h]
  char v26; // [rsp+50h] [rbp-198h]
  char v27; // [rsp+52h] [rbp-196h]
  __int128 v28; // [rsp+68h] [rbp-180h]
  _STRING StreamName; // [rsp+78h] [rbp-170h] BYREF
  __int128 v30; // [rsp+88h] [rbp-160h]
  __int64 v31; // [rsp+98h] [rbp-150h]
  _OWORD *v32; // [rsp+A0h] [rbp-148h]
  PVOID v33[12]; // [rsp+B0h] [rbp-138h] BYREF
  _OWORD v34[4]; // [rsp+110h] [rbp-D8h] BYREF
  _QWORD v35[10]; // [rsp+150h] [rbp-98h] BYREF

  v9 = 0;
  memset(v35, 0, 0x48uLL);
  DWORD1(v28) = 0;
  v30 = 0LL;
  v31 = 0LL;
  LODWORD(v32) = 0;
  memset(v33, 0, 0x58uLL);
  v27 = 0;
  v11 = 0;
  v26 = 0;
  memset(v34, 0, 56);
  *(_QWORD *)&v34[0] = *(_QWORD *)(a2 + 8);
  *(_OWORD *)((char *)v34 + 8) = a4[1];
  *(_OWORD *)((char *)&v34[1] + 8) = a4[2];
  *(_OWORD *)((char *)&v34[2] + 8) = a4[3];
  if ( !a5 && *(_QWORD *)(a2 + 112) )
  {
    LOBYTE(v10) = 1;
    NtfsAcquirePagingResourceExclusive(a1, a2, v10);
    v11 = 1;
  }
  if ( !a5 )
  {
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
    v26 = 1;
    if ( !v11 )
    {
      if ( *(_QWORD *)(a2 + 112) )
      {
        NtfsReleaseFcbEx(a1, a2, 0);
        LOBYTE(v17) = 1;
        NtfsAcquirePagingResourceExclusive(a1, a2, v17);
        v11 = 1;
        NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
        v26 = 1;
      }
    }
  }
  v12 = *(_QWORD *)(a2 + 64);
  if ( v12 != a2 + 64 && (*(_DWORD *)(v12 + 344) & 0x10000) != 0 )
  {
    v9 = -1073741202;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_18;
    v16 = 3473992;
    goto LABEL_31;
  }
  v13 = *(_QWORD *)(a2 + 328);
  if ( !v13 )
    goto LABEL_6;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v13 + 136), 1u);
  v18 = *(_QWORD *)(a2 + 328);
  v19 = *(struct _ERESOURCE **)(v18 + 136);
  if ( *(_QWORD *)(v18 + 24) )
  {
    ExReleaseResourceLite(v19);
    v9 = -1072103334;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_18;
    v16 = 3474010;
LABEL_31:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v16);
    goto LABEL_18;
  }
  ExReleaseResourceLite(v19);
LABEL_6:
  if ( *(_BYTE *)(a1 + 32) )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000u, 0, 0LL, 0LL, 0LL);
  v27 = 1;
  if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 64, 0LL, 0LL, 0, 0LL, 0, (__int64)v33) )
  {
    v9 = -1073741771;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_18;
    v16 = 3474042;
    goto LABEL_31;
  }
  *((_QWORD *)&v28 + 1) = a4;
  LODWORD(v28) = 16;
  v30 = v28;
  LODWORD(v31) = 56;
  v32 = v34;
  NtOfsAddRecords(a1, *(_QWORD *)(a3 + 160));
  if ( v33[2] )
  {
    CcUnpinData(v33[2]);
    v33[2] = 0LL;
  }
  if ( v33[5] )
  {
    CcUnpinData(v33[5]);
    v33[5] = 0LL;
  }
  if ( v33[9] )
  {
    CcUnpinData(v33[9]);
    v33[9] = 0LL;
  }
  memset(v33, 0, 0x58uLL);
  LODWORD(NormalizedParentName) = 16;
  NtfsCreateAttributeWithValue(
    a1,
    a2,
    64,
    0LL,
    a4,
    (size_t)NormalizedParentName,
    0,
    0LL,
    *(_BYTE *)(a1 + 32) != 0,
    (char *)v33);
  if ( *(_DWORD *)(a3 + 2440) )
  {
    v35[0] = 0LL;
    *(_OWORD *)&v35[1] = *a4;
    *(_OWORD *)&v35[3] = a4[1];
    *(_OWORD *)&v35[5] = a4[2];
    *(_OWORD *)&v35[7] = a4[3];
    TargetContext = *(void **)(*(_QWORD *)(a3 + 160) + 184LL);
    *(_DWORD *)(&StreamName.MaximumLength + 1) = 0;
    *(_DWORD *)&StreamName.Length = 4718664;
    StreamName.Buffer = (PCHAR)v35;
    FsRtlNotifyFilterReportChange(
      *(PNOTIFY_SYNC *)(a3 + 1464),
      (PLIST_ENTRY)(a3 + 1448),
      0LL,
      0,
      &StreamName,
      &StreamName,
      1u,
      1u,
      TargetContext,
      0LL);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 8552));
LABEL_18:
  v15 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL);
  if ( v15 >= 0 )
    v15 = v9;
  if ( v15 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v15 < 0xFFFFFFED
      && v15 != -1073741802
      && v15 != -1073741807
      && (unsigned int)(v15 + 2147483643) > 1
      && v15 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v15, 0x3502DEu);
    }
    NtfsRaiseStatusInternal(a1, (unsigned int)v15, 0LL, 0LL, 3474142LL);
  }
  if ( v11 )
  {
    if ( *(_DWORD *)(a1 + 28) )
    {
      for ( i = 0; i < 2; ++i )
      {
        v22 = *(_QWORD *)(a1 + 8LL * i + 48);
        if ( !v22 || v22 == a2 )
        {
          *(_QWORD *)(a1 + 8LL * i + 48) = a2;
          break;
        }
      }
    }
    else
    {
      NtfsReleasePagingResourcePriv(v12, a2);
      v23 = (_QWORD *)(a1 + 48);
      v24 = 2LL;
      do
      {
        if ( *v23 == a2 )
          *v23 = 0LL;
        ++v23;
        --v24;
      }
      while ( v24 );
    }
  }
  if ( v26 )
    NtfsReleaseFcbEx(a1, a2, 0);
  if ( v27 )
  {
    if ( v33[2] )
    {
      CcUnpinData(v33[2]);
      v33[2] = 0LL;
    }
    if ( v33[5] )
    {
      CcUnpinData(v33[5]);
      v33[5] = 0LL;
    }
    if ( v33[9] )
      CcUnpinData(v33[9]);
  }
  return (unsigned int)v15;
}
