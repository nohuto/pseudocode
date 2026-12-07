/*
 * XREFs of NtfsCreateDefaultTier
 * Callers:
 *     NtfsUpdateTieringInfo
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsCleanupTieringInfo
 *     NtfsInitializeCachedRuns
 */

__int64 __fastcall NtfsCreateDefaultTier(__int64 a1)
{
  __int64 v2; // rdi
  char *PoolWithTag; // rsi
  _QWORD *v4; // rdx
  __int64 v5; // rcx
  PVOID *v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rdx
  __int64 result; // rax
  _QWORD v10[2]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v11[3]; // [rsp+40h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 104);
  v10[1] = v10;
  v10[0] = v10;
  v11[1] = v11;
  v11[0] = v11;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x410), 0x1A8uLL, 'RTtN');
  v4 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x28uLL, 'rTtN');
  *(_QWORD *)PoolWithTag = v2;
  *((_DWORD *)PoolWithTag + 16) = 1;
  *((_OWORD *)PoolWithTag + 3) = unk_1400645E0;
  *((_QWORD *)PoolWithTag + 10) = PoolWithTag + 72;
  *((_QWORD *)PoolWithTag + 9) = PoolWithTag + 72;
  v4[2] = 0LL;
  v5 = *(_QWORD *)(v2 + 296);
  v4[4] = v5;
  v4[3] = v5 - 1;
  *((_QWORD *)PoolWithTag + 4) += v5;
  v6 = (PVOID *)*((_QWORD *)PoolWithTag + 10);
  if ( *v6 != PoolWithTag + 72 )
  {
    goto LABEL_6;
  }
  *v4 = PoolWithTag + 72;
  v4[1] = v6;
  *v6 = v4;
  *((_QWORD *)PoolWithTag + 10) = v4;
  NtfsInitializeCachedRuns(a1, (__int64)PoolWithTag, (__int64)(PoolWithTag + 88), word_140099E70);
  *((_QWORD *)PoolWithTag + 21) = PoolWithTag + 88;
  *(_DWORD *)(v2 + 568) |= 1u;
  if ( (*(_DWORD *)(v2 + 24) & 0x800) != 0 )
  {
    ClearFlagInterlocked((unsigned int *)(v2 + 24), 2048);
    FsRtlHeatUninit(v2 + 8200, v2 + 8212);
  }
  NtfsCleanupTieringInfo((_QWORD **)(v2 + 512));
  v7 = PoolWithTag + 8;
  v8 = *(_QWORD **)(v2 + 520);
  if ( *v8 != v2 + 512 )
  {
LABEL_6:
    __fastfail(3u);
  }
  *v7 = v2 + 512;
  *((_QWORD *)PoolWithTag + 2) = v8;
  *v8 = v7;
  *(_QWORD *)(v2 + 520) = v7;
  result = ClearFlagInterlocked((unsigned int *)(v2 + 24), 1024);
  *(_QWORD *)(v2 + 528) = PoolWithTag;
  *(_QWORD *)(v2 + 536) = 0LL;
  return result;
}
