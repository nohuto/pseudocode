/*
 * XREFs of NtfsOplockRequest @ 0x140214C24
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsQueryRequestOriginator @ 0x140215540 (NtfsQueryRequestOriginator.c)
 */

__int64 __fastcall NtfsOplockRequest(__int64 a1, _IRP *a2)
{
  _IRP *v2; // r14
  __int64 v4; // rcx
  int v5; // r13d
  __int64 v6; // rax
  __int64 v7; // rdi
  char v8; // r12
  __int64 v9; // r15
  int v10; // edx
  int v11; // ebx
  unsigned int v12; // edx
  unsigned int v13; // ebx
  BOOLEAN IsSharedRequest; // al
  int v16; // ecx
  __int64 v17; // rcx
  BOOLEAN v18; // cl
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rax
  ULONG v22; // ebx
  unsigned __int32 v23; // eax
  char v24; // al
  __int64 v25; // rbx
  __int64 v26; // rbx
  __int64 v27; // rdx
  unsigned int v28; // r8d
  __int64 v29; // r15
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  unsigned int v35; // r8d
  char v36; // [rsp+30h] [rbp-88h]
  __int64 v37; // [rsp+38h] [rbp-80h]
  int v38; // [rsp+40h] [rbp-78h]
  __int64 v39; // [rsp+48h] [rbp-70h]
  BOOLEAN v40; // [rsp+C8h] [rbp+10h]
  ULONG OpenCount; // [rsp+D8h] [rbp+20h]

  v2 = a2;
  OpenCount = 0;
  v38 = 0;
  v39 = 0LL;
  v36 = 0;
  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_DWORD *)(v4 + 24);
  v6 = *(_QWORD *)(v4 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  v8 = 1;
  if ( v7 )
  {
    v9 = *(_QWORD *)(v6 + 32);
    v37 = *(_QWORD *)(v7 + 184);
    v10 = *(_DWORD *)(*(_QWORD *)(v7 + 192) + 4LL);
    if ( (v10 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v10 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
    if ( v9 )
      v11 = *(unsigned __int8 *)(v9 + 88);
    else
      v11 = 5;
  }
  else
  {
    v9 = 0LL;
    v37 = 0LL;
    v11 = 1;
  }
  if ( v11 != 3 && (v11 != 2 || *(_WORD *)v7 == 1798) )
  {
    v13 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1208DFu);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)v2, -1073741811, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v35 = 1181920;
      goto LABEL_122;
    }
    return v13;
  }
  v12 = *(_DWORD *)(v4 + 8);
  if ( v12 && v5 != 590400 )
  {
    v13 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1208EAu);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)v2, -1073741811, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v35 = 1181931;
      goto LABEL_122;
    }
    return v13;
  }
  if ( v9 && (*(_DWORD *)(v9 + 4) & 0x2000) != 0 )
  {
    v13 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1208F7u);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)v2, -1073741811, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v35 = 1181944;
      goto LABEL_122;
    }
    return v13;
  }
  if ( v5 != 590400 || (v39 = *((_QWORD *)v2 + 3), *(_DWORD *)(v4 + 16) >= 0xCu) && v12 >= 0x18 )
  {
    IsSharedRequest = FsRtlOplockIsSharedRequest(v2);
    v40 = IsSharedRequest;
    if ( v11 == 3 && (v5 != 590400 || !IsSharedRequest) )
    {
      v13 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12091Cu);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)v2, -1073741811, v2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v35 = 1181981;
        goto LABEL_122;
      }
      return v13;
    }
    *(_DWORD *)(a1 + 12) |= 1u;
    v16 = 273;
    if ( (unsigned int)(v5 - 589824) <= 8 && _bittest(&v16, v5 - 589824)
      || v5 == 589916
      || v5 == 590400 && (*(_DWORD *)(v39 + 8) & 1) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, v37, v7, 0);
      v38 = 1;
      v17 = *(_QWORD *)(v37 + 328);
      if ( v17 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v17 + 136), 1u);
        v36 = 1;
        if ( *(_QWORD *)(*(_QWORD *)(v37 + 328) + 24LL)
          || v11 == 3 && (v32 = *(_QWORD *)(v7 + 528)) != 0 && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v32 + 120)) )
        {
          v13 = -1073741598;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_111;
          v28 = 1182029;
          goto LABEL_71;
        }
      }
      v18 = v40;
      if ( v40 )
      {
        if ( v11 == 2 )
        {
          v19 = *(_QWORD *)(v7 + 584);
          if ( v19 )
            OpenCount = (unsigned __int8)FsRtlCheckLockForOplockRequest(v19, v7 + 24, 0LL) == 0;
          v18 = v40;
        }
      }
      else
      {
        OpenCount = *(_DWORD *)(v7 + 208);
      }
      v20 = v37;
    }
    else
    {
      if ( ((unsigned int)(v5 - 589836) > 8 || !_bittest(&v16, v5 - 589836))
        && v5 != 589904
        && (v5 != 590400 || (*(_DWORD *)(v39 + 8) & 2) == 0) )
      {
        v13 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_111;
        v28 = 1182083;
        goto LABEL_71;
      }
      v20 = v37;
      NtfsAcquireSharedFcb(a1, v37, v7, 0);
      v38 = 1;
      v18 = v40;
    }
    if ( v5 != 589832 && v5 != 589916 && (v5 != 590400 || (*(_DWORD *)(v39 + 4) & 2) == 0)
      || *(_WORD *)(v20 + 188) && ((v21 = *(_QWORD *)(v9 + 72)) == 0 || (*(_DWORD *)(v21 + 4) & 1) == 0) )
    {
      if ( v5 != 590400 || v18 || *(_DWORD *)(v7 + 208) <= 1u )
      {
        v22 = 0;
      }
      else
      {
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 104LL) + 8LL));
        v25 = *(_QWORD *)(v7 + 480);
        if ( v25 == v7 + 480 )
          v26 = 0LL;
        else
          v26 = v25 - 40;
        while ( v26 )
        {
          if ( (*(_DWORD *)(v26 + 4) & 0x88000) == 0 && (*(_DWORD *)(v26 + 8) & 0x40) != 0 )
          {
            v29 = v26;
            v30 = v7 + 480;
            while ( 1 )
            {
              v31 = *(_QWORD *)(v29 + 40);
              v29 = 0LL;
              if ( v30 != v31 )
                v29 = v31 - 40;
              if ( !v29 )
                goto LABEL_88;
              if ( (*(_DWORD *)(v29 + 4) & 0x88000) == 0 && (*(_DWORD *)(v29 + 8) & 0x40) != 0 )
              {
                if ( !FsRtlOplockKeysEqual(*(PFILE_OBJECT *)(v26 + 112), *(PFILE_OBJECT *)(v29 + 112)) )
                {
                  v8 = 0;
                  goto LABEL_88;
                }
                v30 = v7 + 480;
              }
            }
          }
          v27 = *(_QWORD *)(v26 + 40);
          v26 = 0LL;
          if ( v7 + 480 != v27 )
            v26 = v27 - 40;
        }
LABEL_88:
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 104LL) + 8LL));
        v22 = v8 != 0;
      }
      if ( v5 == 590400 && *(_DWORD *)(v39 + 4) == 3 && (*(_DWORD *)(v39 + 8) & 0x20) != 0 && *(_DWORD *)(v7 + 204) )
        v22 |= 4u;
      NtfsQueryRequestOriginator(v2);
      v23 = FsRtlOplockFsctrlEx((POPLOCK)(v7 + 88), v2, OpenCount, v22);
      v13 = v23;
      if ( NtfsStatusDebugFlags
        && v23
        && v23 != 294
        && v23 - 298 > 1
        && v23 < 0xFFFFFFED
        && v23 != -1073741608
        && v23 != -1073741802
        && v23 != -1073741807
        && v23 + 2147483643 > 1
        && v23 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v23, 0x1209FEu);
      }
      v2 = 0LL;
      if ( (*(_DWORD *)(*(_QWORD *)(v7 + 192) + 4LL) & 0x4000005) == 1
        && *(_WORD *)v7 == 1797
        && FsRtlOplockIsFastIoPossible((POPLOCK)(v7 + 88)) )
      {
        if ( *(_DWORD *)(v7 + 452)
          || (v33 = *(_QWORD *)(v7 + 584)) != 0 && *(_BYTE *)(v33 + 16)
          || (v34 = *(_QWORD *)(v7 + 192), (*(_DWORD *)(v34 + 4) & 0x2000000) != 0)
          || (*(_DWORD *)(v7 + 512) & 0x4000000) != 0
          || *(_QWORD *)(v7 + 528)
          || (v24 = 1, *(_QWORD *)(v34 + 40)) )
        {
          v24 = 2;
        }
      }
      else
      {
        v24 = 0;
      }
      *(_BYTE *)(v7 + 5) = v24;
      goto LABEL_111;
    }
    v13 = -1073741738;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_111:
      if ( v36 )
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v37 + 328) + 136LL));
      if ( v38 )
        NtfsReleaseFcbEx(a1, v37, 0);
      if ( NtfsStatusDebugFlags
        && v13
        && v13 != 294
        && v13 - 298 > 1
        && v13 < 0xFFFFFFED
        && v13 != -1073741608
        && v13 != -1073741802
        && v13 != -1073741807
        && v13 + 2147483643 > 1
        && v13 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v13, 0x120A1Eu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)v2, v13, v2 != 0LL, (v13 & 0x80000000) == 0);
      return v13;
    }
    v28 = 1182101;
LABEL_71:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v28);
    goto LABEL_111;
  }
  v13 = -1073741789;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12090Du);
  NtfsExtendedCompleteRequestInternal(a1, (__int64)v2, -1073741789, v2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v35 = 1181966;
LABEL_122:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v35);
  }
  return v13;
}
