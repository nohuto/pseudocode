/*
 * XREFs of NtfsUsnTrackRanges @ 0x140182520
 * Callers:
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 * Callees:
 *     NtfsUsnDeleteRangeTrack @ 0x140039DD0 (NtfsUsnDeleteRangeTrack.c)
 *     memset @ 0x14005A640 (memset.c)
 *     FsLibRangeTrackAddEntry @ 0x14011D3C0 (FsLibRangeTrackAddEntry.c)
 *     FsLibRangeTrackRemoveEntry @ 0x14011E074 (FsLibRangeTrackRemoveEntry.c)
 *     FsLibRangeTrackUninitialize @ 0x14011E174 (FsLibRangeTrackUninitialize.c)
 *     FsLibRangeTrackInitialize @ 0x1402906FC (FsLibRangeTrackInitialize.c)
 */

void __fastcall NtfsUsnTrackRanges(__int64 a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rdx
  __int64 v8; // rbp
  signed __int64 *PoolWithTag; // rdi
  int v12; // ecx
  __int64 v13; // r13
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  signed __int64 v17; // rbp
  __int64 v18; // rbx
  __int64 v19; // rbx
  __int64 v20; // rbp
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rax
  signed __int64 v26; // rdx
  signed __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 v31; // [rsp+70h] [rbp+28h]

  v7 = *(_QWORD *)(a1 + 296);
  v8 = a4;
  PoolWithTag = *(signed __int64 **)(v7 + 48);
  if ( !a5 || !a2 || *(_DWORD *)(a2 + 256) != 128 || *(_WORD *)(a2 + 264) )
    return;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 24LL) & 0x40000) != 0
    && (*(_BYTE *)(a2 + 4) & 0x20) != 0
    && (*(_BYTE *)(a2 + 6) & 0x10) != 0 )
  {
    if ( PoolWithTag )
    {
      NtfsUsnDeleteRangeTrack(PoolWithTag);
      *(_QWORD *)(*(_QWORD *)(a1 + 296) + 48LL) = 0LL;
    }
    return;
  }
  if ( !PoolWithTag )
  {
    if ( (*(_DWORD *)(v7 + 200) & 0x10) != 0 )
    {
      PoolWithTag = (signed __int64 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x98uLL, 0x5546744Eu);
      *(_QWORD *)(*(_QWORD *)(a1 + 296) + 48LL) = PoolWithTag;
      memset(PoolWithTag, 0, 0x98uLL);
    }
    else
    {
      PoolWithTag = (signed __int64 *)(v7 + 56);
      *(_QWORD *)(v7 + 48) = v7 + 56;
    }
  }
  v12 = *((_DWORD *)PoolWithTag + 36);
  if ( (v12 & 3) == 0 )
  {
    if ( (a3 & 3) != 0 )
    {
      v13 = *(_QWORD *)(a2 + 32);
      v14 = a5 + v8;
      v15 = *(_QWORD *)(a1 + 96);
      v16 = 0LL;
      if ( v13 <= a5 + v8 )
        v13 = a5 + v8;
      if ( (*(_BYTE *)(v15 + 8008) & 1) == 0 )
      {
        v17 = PoolWithTag[17];
        if ( v17 <= (__int64)((v14 + 0x3FFF) & 0xFFFFFFFFFFFFC000uLL) )
          v17 = (v14 + 0x3FFF) & 0xFFFFFFFFFFFFC000uLL;
LABEL_14:
        PoolWithTag[17] = v17;
        v8 = a4;
        goto LABEL_15;
      }
      if ( v8 <= PoolWithTag[17] )
      {
        v25 = v14 + 0x3FFF;
        v26 = PoolWithTag[17];
        v27 = v25 & 0xFFFFFFFFFFFFC000uLL;
        v17 = v26;
        if ( v26 <= v27 )
          v17 = v27;
        if ( (v12 & 4) == 0 && v17 != v26 )
        {
          ExAcquireResourceSharedLite((PERESOURCE)(v15 + 8032), 1u);
          v28 = *(_QWORD *)(a1 + 96);
          v29 = *(_QWORD *)(v28 + 8024);
          ExReleaseResourceLite((PERESOURCE)(v28 + 8032));
          if ( v13 >= v29 )
            *((_DWORD *)PoolWithTag + 36) |= 4u;
        }
        goto LABEL_14;
      }
      v18 = 0LL;
      if ( (v12 & 4) == 0 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(v15 + 8032), 1u);
        v22 = *(_QWORD *)(a1 + 96);
        v18 = *(_QWORD *)(v22 + 8016);
        v31 = *(_QWORD *)(v22 + 8024);
        ExReleaseResourceLite((PERESOURCE)(v22 + 8032));
        v16 = v31;
      }
      if ( (PoolWithTag[18] & 4) != 0 || v13 >= v16 )
      {
        if ( !v18 )
        {
          ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 8032LL), 1u);
          v23 = *(_QWORD *)(a1 + 96);
          v18 = *(_QWORD *)(v23 + 8016);
          ExReleaseResourceLite((PERESOURCE)(v23 + 8032));
        }
        FsLibRangeTrackInitialize(PoolWithTag, PoolWithTag + 8, v18);
        *((_DWORD *)PoolWithTag + 36) |= 1u;
        goto LABEL_15;
      }
      v21 = PoolWithTag[17];
      if ( v21 <= (-v18 & (a5 + v18 + v8 - 1)) )
        v21 = -v18 & (a5 + v18 + v8 - 1);
      goto LABEL_33;
    }
    if ( (a3 & 4) != 0 && PoolWithTag[17] )
    {
      v19 = *(_QWORD *)(a2 + 32);
      v20 = a5 + v8;
      if ( v19 >= v20 )
        v19 = v20;
      if ( v19 )
      {
        if ( (v12 & 4) != 0 )
        {
          ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 8032LL), 1u);
          if ( *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8024LL) > v19 )
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 296) + 48LL) + 144LL) &= ~4u;
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 8032LL));
        }
        v21 = PoolWithTag[17];
        if ( v21 >= v20 )
          v21 = v20;
        v8 = a4;
LABEL_33:
        PoolWithTag[17] = v21;
        goto LABEL_15;
      }
      v8 = a4;
      *((_DWORD *)PoolWithTag + 36) = v12 & 0xFFFFFFFB;
      PoolWithTag[17] = 0LL;
    }
  }
LABEL_15:
  if ( (PoolWithTag[18] & 1) != 0 )
  {
    if ( (a3 & 3) != 0 )
    {
      v24 = PoolWithTag[17];
      if ( v24 )
      {
        if ( !(unsigned __int8)FsLibRangeTrackAddEntry((__int64)PoolWithTag, 0LL, v24) )
        {
          FsLibRangeTrackUninitialize((__int64)PoolWithTag);
          *((_DWORD *)PoolWithTag + 36) = PoolWithTag[18] & 0xFFFFFFFC | 2;
        }
        *((_DWORD *)PoolWithTag + 36) &= ~4u;
        PoolWithTag[17] = 0LL;
      }
      if ( !(unsigned __int8)FsLibRangeTrackAddEntry((__int64)PoolWithTag, v8, a5) )
      {
        FsLibRangeTrackUninitialize((__int64)PoolWithTag);
        *((_DWORD *)PoolWithTag + 36) = PoolWithTag[18] & 0xFFFFFFFC | 2;
      }
    }
    else if ( (a3 & 4) != 0 )
    {
      if ( a5 + v8 )
      {
        FsLibRangeTrackRemoveEntry((__int64)PoolWithTag, v8, a5);
      }
      else
      {
        FsLibRangeTrackUninitialize((__int64)PoolWithTag);
        *((_DWORD *)PoolWithTag + 36) &= ~1u;
      }
    }
  }
}
