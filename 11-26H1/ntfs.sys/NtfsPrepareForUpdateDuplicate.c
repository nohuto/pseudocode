/*
 * XREFs of NtfsPrepareForUpdateDuplicate
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsCommonFlushBuffers
 *     NtfsOpenExistingPrefixFcb
 *     NtfsSetEncryption
 *     NtfsUpdateAllInformation
 *     NtfsUpdateFileDupInfo
 * Callees:
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCreateFcb
 *     NtfsCreateLcb
 *     NtfsCreateScb
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsPrepareForUpdateDuplicate(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4, char a5, char a6)
{
  char v10; // di
  __int64 v11; // r12
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v15; // rcx
  char *v16; // rdi
  int v17; // ecx
  __int64 v18; // rsi
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  _ERESOURCE *v22; // rcx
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
  __int64 v35; // r9
  __int64 v36; // r13
  __int64 v37; // r8
  __int16 *Scb; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // [rsp+20h] [rbp-E8h]
  __int128 v42; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v43[19]; // [rsp+70h] [rbp-98h] BYREF
  int v44; // [rsp+118h] [rbp+10h] BYREF
  __int64 *v45; // [rsp+128h] [rbp+20h]

  v45 = a4;
  v10 = 0;
  v11 = 0LL;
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
    {
      v21 = *(_QWORD *)(v20 + 32);
    }
    else
    {
      v21 = *(_QWORD *)(v12 + 24);
    }
    *a4 = v21;
  }
  if ( *(_QWORD *)(a2 + 120) && !*a4 )
  {
    v42 = 0LL;
    memset(v43, 0, 0x58uLL);
    v32 = *(_QWORD *)(a2 + 96);
    v44 = 0;
    v33 = (_DWORD *)(a2 + 8);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v43) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x17800032A75LL, v35, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x17800032A75LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32A75u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 207477LL);
    }
    v36 = v43[0] + *(unsigned __int16 *)(v43[0] + 20LL);
    if ( *v33 == 5 || (v37 = *(_QWORD *)(a2 + 320), *(_DWORD *)(v37 + 88) == *v33) )
    {
      v37 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 6248LL);
    }
    LODWORD(v41) = 66;
    v11 = NtfsCreateFcb(a1, v32, v37, *(_QWORD *)v36, v41, &v44);
    v10 = 1;
    Scb = NtfsCreateScb(a1, v11, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
    *a4 = (__int64)Scb;
    if ( (*((_DWORD *)Scb + 50) & 0x200) != 0 )
    {
      NtfsSnapshotScb((_QWORD *)a1, (__int64)Scb);
    }
    *((_QWORD *)&v42 + 1) = v36 + 66;
    LOWORD(v42) = 2 * *(unsigned __int8 *)(v36 + 64);
    WORD1(v42) = v42;
    *a3 = (__int64)NtfsCreateLcb(a1, *a4, a2, (const void **)&v42, *(_BYTE *)(v36 + 65), 0LL);
    NtfsCleanupAttributeContext(v39, v43);
  }
  v13 = *a4;
  if ( !v13 )
  {
    return 1;
  }
  if ( !a6
    || (*(_DWORD *)(a2 + 4) & 0x20000) == 0
    && (v15 = *(_QWORD *)(v13 + 184), (*(_DWORD *)(v15 + 4) & 0x20000) == 0)
    && *(int *)(v15 + 176) >= 0 )
  {
    if ( v10 )
    {
      return 1;
    }
    if ( !a5 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v13, 0);
      return 1;
    }
    v16 = *(char **)(a1 + 40);
    if ( v16 )
    {
      if ( *(_WORD *)(a1 + 34) == 1 )
      {
        PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x20uLL, '0ftN');
        if ( !PoolWithTag )
        {
          goto LABEL_57;
        }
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
          {
            break;
          }
          v16 += 8;
          --v17;
        }
        while ( v17 );
        if ( !v17 )
        {
          v29 = (char *)ExAllocatePoolWithTag(PoolType, 16LL * *(unsigned __int16 *)(a1 + 34), '0ftN');
          v30 = v29;
          if ( !v29 )
          {
            goto LABEL_57;
          }
          memset(v29, 0, 16LL * *(unsigned __int16 *)(a1 + 34));
          memmove(v30, *(const void **)(a1 + 40), 8LL * *(unsigned __int16 *)(a1 + 34));
          if ( *(_BYTE *)(a1 + 32) != 18 )
          {
            ExFreePoolWithTag(*(PVOID *)(a1 + 40), 0);
          }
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
      {
        v19 = *(_QWORD *)(v13 + 184);
      }
      else
      {
        v19 = *(_QWORD *)(v18 + 184);
      }
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v19 + 104) + 64LL), 1u);
      if ( !*(_DWORD *)(*(_QWORD *)(v13 + 288) + 4LL) )
      {
        if ( *(_WORD *)v18 == 1794 )
        {
          v22 = (_ERESOURCE *)(*(_QWORD *)(v18 + 104) + 64LL);
        }
        else
        {
          v22 = *(_ERESOURCE **)(v18 + 8);
        }
        ExReleaseResourceLite(v22);
        if ( *(_WORD *)v18 == 1794 )
        {
          v23 = v18;
        }
        else
        {
          v23 = *(_QWORD *)(v18 + 184);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v23 + 104) + 64LL), 1u);
      }
      *(_QWORD *)v16 = v18;
      return 1;
    }
LABEL_57:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x1D0BD8u);
    }
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1903576LL);
  }
  if ( v10 )
  {
    NtfsReleaseFcbEx(a1, v11, 0);
  }
  return 0;
}
