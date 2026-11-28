/*
 * XREFs of NtfsPrepareForUpdateDuplicate @ 0x14012C750
 * Callers:
 *     NtfsUpdateAllInformation @ 0x14012BB38 (NtfsUpdateAllInformation.c)
 *     NtfsUpdateFileDupInfo @ 0x14012CAC0 (NtfsUpdateFileDupInfo.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1401CDFC0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonFlushBuffers @ 0x1402101D4 (NtfsCommonFlushBuffers.c)
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x14000FBD0 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 *     NtfsCreateLcb @ 0x1401B49C0 (NtfsCreateLcb.c)
 */

char __fastcall NtfsPrepareForUpdateDuplicate(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4, char a5, char a6)
{
  char v10; // di
  __int64 Fcb; // r12
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v15; // rcx
  char *v16; // rdi
  int v17; // ecx
  __int64 v18; // rsi
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  struct _ERESOURCE *v22; // rcx
  __int64 v23; // rcx
  _QWORD *v24; // rcx
  _QWORD *i; // r8
  _QWORD *v26; // rdx
  __int64 v27; // rax
  _OWORD *PoolWithTag; // rax
  char *v29; // rax
  char *v30; // rdi
  __int64 v31; // r9
  __int64 v32; // r12
  _DWORD *v33; // rdi
  int v35; // r9d
  __int64 v36; // r13
  __int64 v37; // r8
  __int64 Scb; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  __int128 v41; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v42[19]; // [rsp+70h] [rbp-98h] BYREF
  int v43; // [rsp+118h] [rbp+10h] BYREF
  __int64 *v44; // [rsp+128h] [rbp+20h]

  v44 = a4;
  v10 = 0;
  Fcb = 0LL;
  if ( !*a3 )
  {
    v24 = (_QWORD *)(a2 + 48);
    for ( i = *(_QWORD **)(a2 + 48); i != v24; i = (_QWORD *)*i )
    {
      v26 = i - 7;
      if ( (*((_DWORD *)i - 13) & 2) == 0 )
      {
        v27 = *a4;
        if ( !*a4
          || v27 == v26[3]
          || (v31 = *(_QWORD *)(a2 + 96), v26 == *(_QWORD **)(v31 + 240)) && v27 == *(_QWORD *)(v31 + 32) )
        {
          *a3 = (__int64)v26;
          break;
        }
      }
    }
  }
  v12 = *a3;
  if ( *a3 && !*a4 )
  {
    v20 = *(_QWORD *)(a2 + 96);
    if ( v12 == *(_QWORD *)(v20 + 240) )
      v21 = *(_QWORD *)(v20 + 32);
    else
      v21 = *(_QWORD *)(v12 + 24);
    *a4 = v21;
  }
  if ( *(_QWORD *)(a2 + 120) && !*a4 )
  {
    v41 = 0LL;
    memset(v42, 0, 0x58uLL);
    v32 = *(_QWORD *)(a2 + 96);
    v43 = 0;
    v33 = (_DWORD *)(a2 + 8);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v42) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 207477, v35, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x17800032A75LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32A75u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 207477LL);
    }
    v36 = v42[0] + *(unsigned __int16 *)(v42[0] + 20LL);
    if ( *v33 == 5 || (v37 = *(_QWORD *)(a2 + 320), *(_DWORD *)(v37 + 88) == *v33) )
      v37 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 6248LL);
    Fcb = NtfsCreateFcb(a1, v32, v37, *(_QWORD *)v36, 66, (__int64)&v43);
    v10 = 1;
    Scb = NtfsCreateScb(a1, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
    *a4 = Scb;
    if ( (*(_DWORD *)(Scb + 200) & 0x200) != 0 )
      NtfsSnapshotScb(a1, Scb);
    *((_QWORD *)&v41 + 1) = v36 + 66;
    LOWORD(v41) = 2 * *(unsigned __int8 *)(v36 + 64);
    WORD1(v41) = v41;
    *a3 = NtfsCreateLcb(a1, *a4, a2, (unsigned int)&v41, *(_BYTE *)(v36 + 65), 0LL);
    NtfsCleanupAttributeContext(v39, v42);
  }
  v13 = *a4;
  if ( !v13 )
    return 1;
  if ( !a6
    || (*(_DWORD *)(a2 + 4) & 0x20000) == 0
    && (v15 = *(_QWORD *)(v13 + 184), (*(_DWORD *)(v15 + 4) & 0x20000) == 0)
    && *(int *)(v15 + 176) >= 0 )
  {
    if ( v10 )
      return 1;
    if ( !a5 )
    {
      NtfsAcquireExclusiveScbEx(a1, v13, 0);
      return 1;
    }
    v16 = *(char **)(a1 + 40);
    if ( v16 )
    {
      if ( *(_WORD *)(a1 + 34) == 1 )
      {
        PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x20uLL, 0x3066744Eu);
        if ( !PoolWithTag )
          goto LABEL_57;
        *PoolWithTag = 0LL;
        PoolWithTag[1] = 0LL;
        *(_QWORD *)PoolWithTag = *(_QWORD *)(a1 + 40);
        *(_QWORD *)(a1 + 40) = PoolWithTag;
        *(_WORD *)(a1 + 34) = 4;
        v16 = (char *)PoolWithTag + 8;
      }
      else
      {
        v17 = *(unsigned __int16 *)(a1 + 34);
        do
        {
          if ( !*(_QWORD *)v16 )
            break;
          v16 += 8;
          --v17;
        }
        while ( v17 );
        if ( !v17 )
        {
          v29 = (char *)ExAllocatePoolWithTag(PoolType, 16LL * *(unsigned __int16 *)(a1 + 34), 0x3066744Eu);
          v30 = v29;
          if ( !v29 )
            goto LABEL_57;
          memset(v29, 0, 16LL * *(unsigned __int16 *)(a1 + 34));
          memmove(v30, *(const void **)(a1 + 40), 8LL * *(unsigned __int16 *)(a1 + 34));
          if ( *(_BYTE *)(a1 + 32) != 18 )
            ExFreePoolWithTag(*(PVOID *)(a1 + 40), 0);
          *(_QWORD *)(a1 + 40) = v30;
          v40 = *(unsigned __int16 *)(a1 + 34);
          v16 = &v30[8 * v40];
          *(_WORD *)(a1 + 34) = 2 * v40;
        }
      }
    }
    else
    {
      v16 = (char *)(a1 + 40);
      *(_WORD *)(a1 + 34) = 1;
    }
    if ( v16 )
    {
      v18 = *(_QWORD *)(v13 + 184);
      if ( *(_WORD *)v18 == 1794 )
        v19 = *(_QWORD *)(v13 + 184);
      else
        v19 = *(_QWORD *)(v18 + 184);
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v19 + 104) + 64LL), 1u);
      if ( !*(_DWORD *)(*(_QWORD *)(v13 + 288) + 4LL) )
      {
        if ( *(_WORD *)v18 == 1794 )
          v22 = (struct _ERESOURCE *)(*(_QWORD *)(v18 + 104) + 64LL);
        else
          v22 = *(struct _ERESOURCE **)(v18 + 8);
        ExReleaseResourceLite(v22);
        if ( *(_WORD *)v18 == 1794 )
          v23 = v18;
        else
          v23 = *(_QWORD *)(v18 + 184);
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v23 + 104) + 64LL), 1u);
      }
      *(_QWORD *)v16 = v18;
      return 1;
    }
LABEL_57:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x1D0BD8u);
    NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 1903576LL);
  }
  if ( v10 )
    NtfsReleaseFcbEx(a1, Fcb, 0);
  return 0;
}
