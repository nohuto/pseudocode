/*
 * XREFs of NtfsSetObjectIdInternal
 * Callers:
 *     NtfsCreateOrGetObjectId
 *     NtfsSetFsVolumeObjectIdInfo
 *     NtfsSetObjectId
 *     NtfsSetTunneledData
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsLookupInFileRecord
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsAddRecords
 */

__int64 __fastcall NtfsSetObjectIdInternal(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4, char a5)
{
  unsigned int v9; // r14d
  char v10; // r13
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  void *TargetContext; // rcx
  int v15; // ebx
  unsigned int v16; // r8d
  __int64 v17; // rax
  _ERESOURCE *v18; // rcx
  unsigned int i; // eax
  __int64 v21; // r8
  _QWORD *v22; // rax
  __int64 v23; // rcx
  PSTRING NormalizedParentName; // [rsp+28h] [rbp-1C0h]
  char v25; // [rsp+50h] [rbp-198h]
  char v26; // [rsp+52h] [rbp-196h]
  __int128 v27; // [rsp+68h] [rbp-180h]
  STRING StreamName; // [rsp+78h] [rbp-170h] BYREF
  __int128 v29; // [rsp+88h] [rbp-160h] BYREF
  __int64 v30; // [rsp+98h] [rbp-150h]
  _OWORD *v31; // [rsp+A0h] [rbp-148h]
  PVOID v32[12]; // [rsp+B0h] [rbp-138h] BYREF
  _OWORD v33[4]; // [rsp+110h] [rbp-D8h] BYREF
  _QWORD v34[10]; // [rsp+150h] [rbp-98h] BYREF

  v9 = 0;
  memset(v34, 0, 0x48uLL);
  DWORD1(v27) = 0;
  v29 = 0LL;
  v30 = 0LL;
  LODWORD(v31) = 0;
  memset(v32, 0, 0x58uLL);
  v26 = 0;
  v10 = 0;
  v25 = 0;
  memset(v33, 0, 56);
  *(_QWORD *)&v33[0] = *(_QWORD *)(a2 + 8);
  *(_OWORD *)((char *)v33 + 8) = a4[1];
  *(_OWORD *)((char *)&v33[1] + 8) = a4[2];
  *(_OWORD *)((char *)&v33[2] + 8) = a4[3];
  if ( !a5 && *(_QWORD *)(a2 + 112) )
  {
    NtfsAcquirePagingResourceExclusive(a1, a2, 1u);
    v10 = 1;
  }
  if ( !a5 )
  {
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
    v25 = 1;
    if ( !v10 )
    {
      if ( *(_QWORD *)(a2 + 112) )
      {
        NtfsReleaseFcbEx(a1, a2, 0);
        NtfsAcquirePagingResourceExclusive(a1, a2, 1u);
        v10 = 1;
        NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
        v25 = 1;
      }
    }
  }
  v11 = *(_QWORD *)(a2 + 64);
  if ( v11 != a2 + 64 && (*(_DWORD *)(v11 + 344) & 0x10000) != 0 )
  {
    v9 = -1073741202;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_18;
    }
    v16 = 3473992;
    goto LABEL_31;
  }
  v12 = *(_QWORD *)(a2 + 328);
  if ( !v12 )
  {
    goto LABEL_6;
  }
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v12 + 136), 1u);
  v17 = *(_QWORD *)(a2 + 328);
  v18 = *(_ERESOURCE **)(v17 + 136);
  if ( *(_QWORD *)(v17 + 24) )
  {
    ExReleaseResourceLite(v18);
    v9 = -1072103334;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_18;
    }
    v16 = 3474010;
LABEL_31:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v16);
    goto LABEL_18;
  }
  ExReleaseResourceLite(v18);
LABEL_6:
  if ( *(_BYTE *)(a1 + 32) )
  {
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000, 0, 0LL, 0LL, 0LL);
  }
  v26 = 1;
  if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 64LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v32) )
  {
    v9 = -1073741771;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_18;
    }
    v16 = 3474042;
    goto LABEL_31;
  }
  *((_QWORD *)&v27 + 1) = a4;
  LODWORD(v27) = 16;
  v29 = v27;
  LODWORD(v30) = 56;
  v31 = v33;
  NtOfsAddRecords((_QWORD *)a1, *(_QWORD *)(a3 + 160), v13, (__int64)&v29);
  if ( v32[2] )
  {
    CcUnpinData(v32[2]);
    v32[2] = 0LL;
  }
  if ( v32[5] )
  {
    CcUnpinData(v32[5]);
    v32[5] = 0LL;
  }
  if ( v32[9] )
  {
    CcUnpinData(v32[9]);
    v32[9] = 0LL;
  }
  memset(v32, 0, 0x58uLL);
  LODWORD(NormalizedParentName) = 16;
  NtfsCreateAttributeWithValue(
    (_DWORD *)a1,
    a2,
    64,
    0LL,
    a4,
    (size_t)NormalizedParentName,
    0,
    0LL,
    *(_BYTE *)(a1 + 32) != 0,
    v32);
  if ( *(_DWORD *)(a3 + 2440) )
  {
    v34[0] = 0LL;
    *(_OWORD *)&v34[1] = *a4;
    *(_OWORD *)&v34[3] = a4[1];
    *(_OWORD *)&v34[5] = a4[2];
    *(_OWORD *)&v34[7] = a4[3];
    TargetContext = *(void **)(*(_QWORD *)(a3 + 160) + 184LL);
    *(_DWORD *)(&StreamName.MaximumLength + 1) = 0;
    *(_DWORD *)&StreamName.Length = 4718664;
    StreamName.Buffer = (PCHAR)v34;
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
  {
    v15 = v9;
  }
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
    NtfsRaiseStatusInternal(a1, v15, 0, 0, 3474142LL);
  }
  if ( v10 )
  {
    if ( *(_DWORD *)(a1 + 28) )
    {
      for ( i = 0; i < 2; ++i )
      {
        v21 = *(_QWORD *)(a1 + 8LL * i + 48);
        if ( !v21 || v21 == a2 )
        {
          *(_QWORD *)(a1 + 8LL * i + 48) = a2;
          break;
        }
      }
    }
    else
    {
      NtfsReleasePagingResourcePriv(v11, a2);
      v22 = (_QWORD *)(a1 + 48);
      v23 = 2LL;
      do
      {
        if ( *v22 == a2 )
        {
          *v22 = 0LL;
        }
        ++v22;
        --v23;
      }
      while ( v23 );
    }
  }
  if ( v25 )
  {
    NtfsReleaseFcbEx(a1, a2, 0);
  }
  if ( v26 )
  {
    if ( v32[2] )
    {
      CcUnpinData(v32[2]);
      v32[2] = 0LL;
    }
    if ( v32[5] )
    {
      CcUnpinData(v32[5]);
      v32[5] = 0LL;
    }
    if ( v32[9] )
    {
      CcUnpinData(v32[9]);
    }
  }
  return (unsigned int)v15;
}
