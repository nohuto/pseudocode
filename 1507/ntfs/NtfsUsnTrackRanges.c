/*
 * XREFs of NtfsUsnTrackRanges @ 0x1C00E6930
 * Callers:
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 * Callees:
 *     memset @ 0x1C0026280 (memset.c)
 *     FsLibRangeTrackAddEntry @ 0x1C01EAA48 (FsLibRangeTrackAddEntry.c)
 *     FsLibRangeTrackInitialize @ 0x1C01EB5B4 (FsLibRangeTrackInitialize.c)
 *     FsLibRangeTrackRemoveEntry @ 0x1C01EBDEC (FsLibRangeTrackRemoveEntry.c)
 *     FsLibRangeTrackUninitialize @ 0x1C01EBED8 (FsLibRangeTrackUninitialize.c)
 */

__int64 __fastcall NtfsUsnTrackRanges(__int64 a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r10
  char v7; // r12
  __int64 *PoolWithTag; // rdi
  int v11; // ecx
  __int64 v12; // r9
  __int64 v13; // r12
  __int64 v14; // r15
  signed __int64 v15; // rax
  signed __int64 v16; // r15
  __int64 result; // rax
  __int64 v18; // rbx
  __int64 v19; // r12
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rbx

  v5 = *(_QWORD *)(a1 + 264);
  v7 = a3;
  PoolWithTag = *(__int64 **)(v5 + 48);
  if ( !PoolWithTag )
  {
    if ( (*(_DWORD *)(v5 + 200) & 0x10) != 0 )
    {
      PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x98uLL, 0x5546744Eu);
      *(_QWORD *)(*(_QWORD *)(a1 + 264) + 48LL) = PoolWithTag;
      memset(PoolWithTag, 0, 0x98uLL);
    }
    else
    {
      PoolWithTag = (__int64 *)(v5 + 56);
      *(_QWORD *)(v5 + 48) = v5 + 56;
    }
  }
  v11 = *((_DWORD *)PoolWithTag + 36);
  if ( (v11 & 1) == 0 && (v11 & 2) == 0 && a5 && a2 && *(_DWORD *)(a2 + 240) == 128 && !*(_WORD *)(a2 + 248) )
  {
    if ( (v7 & 3) != 0 )
    {
      v12 = *(_QWORD *)(a1 + 88);
      v13 = a5 + a4;
      v14 = 0LL;
      if ( *(_QWORD *)(a2 + 32) > a5 + a4 )
        v13 = *(_QWORD *)(a2 + 32);
      if ( (*(_BYTE *)(v12 + 7968) & 1) != 0 && a4 > PoolWithTag[17] )
      {
        v20 = 0LL;
        if ( (v11 & 4) == 0 )
        {
          ExAcquireResourceSharedLite((PERESOURCE)(v12 + 7992), 1u);
          v21 = *(_QWORD *)(a1 + 88);
          v14 = *(_QWORD *)(v21 + 7984);
          v20 = *(_QWORD *)(v21 + 7976);
          ExReleaseResourceLite((PERESOURCE)(v21 + 7992));
        }
        if ( (PoolWithTag[18] & 4) != 0 || v13 >= v14 )
        {
          if ( !v20 )
          {
            ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 88) + 7992LL), 1u);
            v23 = *(_QWORD *)(a1 + 88);
            v20 = *(_QWORD *)(v23 + 7976);
            ExReleaseResourceLite((PERESOURCE)(v23 + 7992));
          }
          FsLibRangeTrackInitialize(PoolWithTag, PoolWithTag + 8, v20);
          *((_DWORD *)PoolWithTag + 36) |= 1u;
        }
        else
        {
          v22 = -v20 & (v20 + a4 + a5 - 1);
          if ( PoolWithTag[17] > v22 )
            v22 = PoolWithTag[17];
          PoolWithTag[17] = v22;
        }
      }
      else
      {
        v15 = PoolWithTag[17];
        v16 = (a5 + a4 + 0x3FFF) & 0xFFFFFFFFFFFFC000uLL;
        if ( v15 > v16 )
          v16 = PoolWithTag[17];
        if ( (*(_BYTE *)(v12 + 7968) & 1) != 0 && (v11 & 4) == 0 && v16 != v15 )
        {
          ExAcquireResourceSharedLite((PERESOURCE)(v12 + 7992), 1u);
          v24 = *(_QWORD *)(a1 + 88);
          v25 = *(_QWORD *)(v24 + 7984);
          ExReleaseResourceLite((PERESOURCE)(v24 + 7992));
          if ( v13 >= v25 )
            *((_DWORD *)PoolWithTag + 36) |= 4u;
        }
        PoolWithTag[17] = v16;
      }
LABEL_16:
      v7 = a3;
      goto LABEL_17;
    }
    if ( (v7 & 4) != 0 && PoolWithTag[17] )
    {
      v18 = a5 + a4;
      v19 = a5 + a4;
      if ( *(_QWORD *)(a2 + 32) < a5 + a4 )
        v19 = *(_QWORD *)(a2 + 32);
      if ( v19 )
      {
        if ( (v11 & 4) != 0 )
        {
          ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 88) + 7992LL), 1u);
          if ( *(_QWORD *)(*(_QWORD *)(a1 + 88) + 7984LL) > v19 )
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 264) + 48LL) + 144LL) &= ~4u;
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 88) + 7992LL));
        }
        if ( PoolWithTag[17] < v18 )
          v18 = PoolWithTag[17];
        PoolWithTag[17] = v18;
      }
      else
      {
        PoolWithTag[17] = 0LL;
        *((_DWORD *)PoolWithTag + 36) = v11 & 0xFFFFFFFB;
      }
      goto LABEL_16;
    }
  }
LABEL_17:
  result = *((unsigned int *)PoolWithTag + 36);
  if ( (result & 1) != 0 && a5 && a2 && *(_DWORD *)(a2 + 240) == 128 && !*(_WORD *)(a2 + 248) )
  {
    if ( (v7 & 3) != 0 )
    {
      if ( PoolWithTag[17] )
      {
        if ( !(unsigned __int8)FsLibRangeTrackAddEntry(PoolWithTag, 0LL) )
        {
          FsLibRangeTrackUninitialize(PoolWithTag);
          *((_DWORD *)PoolWithTag + 36) = PoolWithTag[18] & 0xFFFFFFFC | 2;
        }
        *((_DWORD *)PoolWithTag + 36) &= ~4u;
        PoolWithTag[17] = 0LL;
      }
      result = FsLibRangeTrackAddEntry(PoolWithTag, a4);
      if ( !(_BYTE)result )
      {
        FsLibRangeTrackUninitialize(PoolWithTag);
        result = (_DWORD)PoolWithTag[18] & 0xFFFFFFFC | 2;
        *((_DWORD *)PoolWithTag + 36) = result;
      }
    }
    else if ( (v7 & 4) != 0 )
    {
      if ( a5 + a4 )
      {
        return FsLibRangeTrackRemoveEntry(PoolWithTag, a4, a5);
      }
      else
      {
        result = FsLibRangeTrackUninitialize(PoolWithTag);
        *((_DWORD *)PoolWithTag + 36) &= ~1u;
      }
    }
  }
  return result;
}
