/*
 * XREFs of NtfsCreateDefaultTier @ 0x1400B90A4
 * Callers:
 *     NtfsUpdateTieringInfo @ 0x140176AE4 (NtfsUpdateTieringInfo.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsInitializeCachedRuns @ 0x1401393E4 (NtfsInitializeCachedRuns.c)
 *     NtfsCleanupTieringInfo @ 0x140178134 (NtfsCleanupTieringInfo.c)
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
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 *v11; // [rsp+38h] [rbp-20h]
  __int64 v12; // [rsp+40h] [rbp-18h] BYREF
  __int64 *v13; // [rsp+48h] [rbp-10h]

  v2 = *(_QWORD *)(a1 + 104);
  v11 = &v10;
  v10 = (__int64)&v10;
  v13 = &v12;
  v12 = (__int64)&v12;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x410), 0x1A8uLL, 0x5254744Eu);
  v4 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x28uLL, 0x7254744Eu);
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
    goto LABEL_6;
  *v4 = PoolWithTag + 72;
  v4[1] = v6;
  *v6 = v4;
  *((_QWORD *)PoolWithTag + 10) = v4;
  NtfsInitializeCachedRuns(
    a1,
    PoolWithTag,
    PoolWithTag + 88,
    (unsigned __int16)word_140099E70,
    PoolWithTag,
    v4,
    v10,
    v11,
    v12,
    v13);
  *((_QWORD *)PoolWithTag + 21) = PoolWithTag + 88;
  *(_DWORD *)(v2 + 568) |= 1u;
  if ( (*(_DWORD *)(v2 + 24) & 0x800) != 0 )
  {
    ClearFlagInterlocked((unsigned int *)(v2 + 24), 2048);
    FsRtlHeatUninit(v2 + 8200, v2 + 8212);
  }
  NtfsCleanupTieringInfo(v2 + 512);
  v7 = PoolWithTag + 8;
  v8 = *(_QWORD **)(v2 + 520);
  if ( *v8 != v2 + 512 )
LABEL_6:
    __fastfail(3u);
  *v7 = v2 + 512;
  *((_QWORD *)PoolWithTag + 2) = v8;
  *v8 = v7;
  *(_QWORD *)(v2 + 520) = v7;
  result = ClearFlagInterlocked((unsigned int *)(v2 + 24), 1024);
  *(_QWORD *)(v2 + 528) = PoolWithTag;
  *(_QWORD *)(v2 + 536) = 0LL;
  return result;
}
